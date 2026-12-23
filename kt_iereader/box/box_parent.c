#include <ncurses.h>
#include <stdlib.h>
#include "../types/types.h"

void box_parent(void) {
  // Cleanup the screen first.
  system("clear");

  initscr();
  cbreak();
  noecho();
  curs_set(0);

  // Add color for the border.
  if (has_colors()) {
    start_color();
    use_default_colors();
    init_pair(1, COLOR_GREEN, -1);
  }
  refresh();

  // Fetch the terminal dimensions.
  int max_x;
  int max_y;
  getmaxyx(stdscr, max_y, max_x);

  // Specify the margin.
  Margin *margin = malloc(sizeof(Margin));
  margin->top = 2;
  margin->bottom = 2;
  margin->left = 4;
  margin->right = 4;

  // Compute the windows height and width.
  Dimension *dimension = malloc(sizeof(Dimension));
  dimension->width = max_x - (margin->left + margin->right);
  dimension->height = max_y - (margin->top + margin->bottom);

  // End the window if terminal is too small.
  if (dimension->height < 3 || dimension->width < 3) {
    endwin();
    free(margin);
    free(dimension);
    return;
  }

  WINDOW *win = newwin(dimension->height, dimension->width, margin->top, margin->left);

  // Add color on the border.
  wattron(win, COLOR_PAIR(1));
  box(win, 0, 0);
  wattroff(win, COLOR_PAIR(1));

  // Add text inside.
  mvwprintw(win, 1, 2, "Hello, bordered box.");
  wrefresh(win);

  getch();
  delwin(win);
  endwin();

  free(margin);
  free(dimension);
}

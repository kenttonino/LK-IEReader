#include <ncurses.h>
#include <stdlib.h>
#include "../types/types.h"

void box_parent(void) {
  // Fetch the terminal dimensions.
  int terminal_max_x;
  int terminal_max_y;
  getmaxyx(stdscr, terminal_max_y, terminal_max_x);

  // Specify the margin.
  Margin *margin = malloc(sizeof(Margin));
  margin->top = 2;
  margin->bottom = 2;
  margin->left = 4;
  margin->right = 4;

  // Compute the windows height and width.
  Dimension *dimension = malloc(sizeof(Dimension));
  dimension->width = terminal_max_x - (margin->left + margin->right);
  dimension->height = terminal_max_y - (margin->top + margin->bottom);

  // End the window if terminal is too small.
  if (dimension->height < 3 || dimension->width < 3) {
    endwin();
    free(margin);
    free(dimension);
    return;
  }

  WINDOW *window = newwin(dimension->height, dimension->width, margin->top, margin->left);

  // Add color on the border.
  wattron(window, COLOR_PAIR(1));
  box(window, 0, 0);
  wattroff(window, COLOR_PAIR(1));

  // Add text inside.
  mvwprintw(window, 1, 2, "Hello, bordered box.");
  wrefresh(window);

  getch();
  delwin(window);
  endwin();

  // Free the alocated memory.
  free(margin);
  free(dimension);
}

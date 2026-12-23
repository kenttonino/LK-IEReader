#include <ncurses.h>
#include <stdint.h>
#include <stdlib.h>
#include <string.h>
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

  // Show the project name and description.
  char app_name[50] = "KT-IEReader";
  char app_description[50] = "A Linux input event reader tool.";
  int32_t window_width_half = dimension->width / 2;
  wattron(window, COLOR_PAIR(2));
  mvwprintw(window, 2, window_width_half - (strlen(app_name) / 2), "%s" , app_name);
  wattroff(window, COLOR_PAIR(2));
  mvwprintw(window, 4, window_width_half - (strlen(app_description) / 2), "%s", app_description);
  wrefresh(window);

  getch();
  delwin(window);
  endwin();

  // Free the alocated memory.
  free(margin);
  free(dimension);
}

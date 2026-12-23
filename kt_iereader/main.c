#include <ncurses.h>
#include <stdlib.h>
#include "./box/box.h"

int main() {
  // Cleanup the screen first.
  system("clear");

  // Initialize the parent box.
  initscr();
  cbreak();
  noecho();
  curs_set(0);

  // Add color for the border.
  if (has_colors()) {
    start_color();
    use_default_colors();
    init_pair(1, COLOR_BLUE, COLOR_BLACK);
    init_pair(2, COLOR_GREEN, COLOR_BLACK);
  }
  refresh();

  // Initialize the parent box.
  box_parent();

  return 0;
}

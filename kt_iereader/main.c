#include <ncurses.h>
#include <stdlib.h>

int main() {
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
  int margin_top = 2;
  int margin_bottom = 2;
  int margin_left = 4;
  int margin_right = 4;

  // Compute the windows height and width.
  int win_w = max_x - (margin_left + margin_right);
  int win_h = max_y - (margin_top + margin_bottom);

  // End the window if terminal is too small.
  if (win_h < 3 || win_w < 3) {
    endwin();
    return 1;
  }

  WINDOW *win = newwin(win_h, win_w, margin_top, margin_left);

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

  return 0;
}

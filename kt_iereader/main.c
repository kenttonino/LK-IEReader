#include <ncurses.h>

int main() {
  initscr();
  printw("Welcome to kt-iereader program. \n");
  refresh();
  getch();
  endwin();

  return 0;
}

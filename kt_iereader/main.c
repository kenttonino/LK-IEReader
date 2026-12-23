#include <ncurses.h>
#include <stdlib.h>
#include "./box/box.h"

int main() {
  // Cleanup the screen first.
  system("clear");

  // Initialize the parent box.
  box_parent();

  return 0;
}

#include <ncurses.h>

int main()
{
	initscr();
    for (int i=0; i<10; i++) {
    	printw("Hello World !!!");
    }
    refresh();
    getch();
    endwin();
    return 0;
}


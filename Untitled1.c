#include <stdio.h>
#include <conio.h>
#include <windows.h>

int x = 10, y = 10; // starting position

void draw() {
    system("cls");

    for (int i = 0; i < 20; i++) {
        for (int j = 0; j < 40; j++) {
            if (i == y && j == x)
                printf("O"); // player
            else
                printf(".");
        }
        printf("\n");
    }
}

void input() {
    if (_kbhit()) {
        char ch = _getch();

        if (ch == 224) { // arrow keys prefix
            ch = _getch();

            switch (ch) {
                case 72: y--; break; // UP
                case 80: y++; break; // DOWN
                case 75: x--; break; // LEFT
                case 77: x++; break; // RIGHT
            }
        }
    }
}

int main() {
    while (1) {
        draw();
        input();

        Sleep(50); // control speed
    }
    return 0;
}

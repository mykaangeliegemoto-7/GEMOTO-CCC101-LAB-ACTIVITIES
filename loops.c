#include "stdio.h"
#include "windows.h"

void gotoxy(int x, int y) {
    COORD c = {(short)x, (SHORT)y};
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), c);
    int main() {
        char name[] = "Myka Gemoto";
        int x, y;

        system("cls");

        for (x = 0; x < 80; x++) {
            system("cls");
            gotoxy(x, 0);
            printf("%s", name);
            Sleep(10);
        }
        for (y = 0; y < 25; y++) {
            system("cls");
            gotoxy(79, y);
            printf("%s", name);
            Sleep(10);
        }
        for (x = 79; x >= 0; x--) {
            system("cls");
            gotoxy(x, 25);
            printf("%s", name);
            Sleep(10);
        }
        for (y = 25; y >= 0; y--) {
            system("cls");
            gotoxy(0, y);
            printf("%s", name);
            Sleep(10);
        }
        gotoxy(0, 24);
        }
        gotoxy(0, 24);
        getchar();

        return 0;
}
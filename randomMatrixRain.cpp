#include <iostream>
#include <windows.h>
#include <cstdlib>
#include <ctime>

using namespace std;

void gotoxy(int x,int y)
{
    COORD c;
    c.X=x;
    c.Y=y;

    SetConsoleCursorPosition(
        GetStdHandle(STD_OUTPUT_HANDLE),
        c
    );
}

int main()
{
    srand(time(0));

    system("color 0A");

    while(true)
    {
        int x = rand()%80;
        int y = rand()%25;

        gotoxy(x,y);

        cout<<rand()%2;

        Sleep(20);
    }
}
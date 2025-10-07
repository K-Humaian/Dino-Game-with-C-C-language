#include<bits/stdc++.h>
#include<conio.h>
#include<windows.h>
void gotoxy(int x, int y)
{
    COORD coord;
    coord.X = x;
    coord.Y = y;
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), coord);
}
int humoY = 0,f = 0,ps = 0;
static int score = 0;
void scoreb()
{
    gotoxy(10,310);
    printf("Press Space To Jump, Press X To Exit");
    gotoxy(100,310);
    printf("SCORE : %d",score);
}
void hscore()
{
    FILE *hs;
    hs = fopen("score.txt", "r");

    fscanf(hs,"%d",&ps);
    fclose(hs);
    if(score > ps)
    {
        ps = score;
        FILE *hs;
        hs = fopen("score.txt", "w");
        gotoxy(50, 63);
        printf("Congratulations!!");
        fprintf(hs,"%d",ps);
        fclose(hs);
    }
}
void intro()
{
    int i,time=70;
    for(i=0; i<=10; i++)
    {
        Sleep(time);
        gotoxy(20,10+i);
        printf("#");
        gotoxy(20+i,15);
        printf("#");
        gotoxy(30,10+i);
        printf("#");
        gotoxy(40,10+i);
        printf("#");
        gotoxy(40+i,20);
        printf("#");
        gotoxy(50,20-i);
        printf("#");
        gotoxy(60,10+i);
        printf("#");
        gotoxy(60+i,10+i);
        printf("#");
        gotoxy(70+i,20-i);
        printf("#");
        gotoxy(80,10+i);
        printf("#");
        gotoxy(90,10+i);
        printf("#");
        gotoxy(90+i,20);
        printf("#");
        gotoxy(100,10+i);
        printf("#");
        gotoxy(100,20-i);
        printf("#");
        gotoxy(100-i,10);
        printf("#");
    }
    gotoxy(48,25);
    printf("Press Z To Play Humo-Run");
}
void humoup()
{
    if(humoY < 5)
    {
        gotoxy(10,330 - humoY);
        printf("  ");
        gotoxy(10,331 - humoY);
        printf("   ");
        gotoxy(10,332 - humoY);
        printf("  ");

        gotoxy(10,330 - humoY);
        printf("(}");
        gotoxy(10,331 - humoY);
        printf("()");
        gotoxy(10,332 - humoY);
        printf("||");
        gotoxy(10,332 - humoY);
        printf("  ");
        Sleep(100);
    }
    if(humoY == 5)
    {
        gotoxy(10,330 - humoY);
        printf("(}");
        gotoxy(10,331 - humoY);
        printf("()");
        gotoxy(10,332 - humoY);
        printf("||");
    }
}
void humodown()
{
    if(humoY < 5)
    {
        gotoxy(10,325 + humoY);
        printf("  ");
        gotoxy(10,326 + humoY);
        printf("  ");
        gotoxy(10,327 + humoY);
        printf("  ");

        Sleep(50);
        //gotoxy(10,325 + humoY);
        //printf("(}");
        gotoxy(10,326 + humoY);
        printf("()");
        gotoxy(10,327 + humoY);
        printf("||");
        Sleep(50);
    }
    if(humoY == 5)
    {
        gotoxy(10,325 + humoY);
        printf("(}");
        gotoxy(10,326 + humoY);
        printf("()");
        gotoxy(10,327 + humoY);
        printf("/\\");
        Sleep(10);
    }
}
void obs()
{
    static int x = 0;
    if(x == 109 && f == 0)
    {
        gotoxy(50, 60);
        printf("GAME OVER");
        gotoxy(50, 61);
        printf("YOUR SCORE : %d",score);
        gotoxy(50, 62);
        printf("HIGH SCORE : %d",ps);
        gotoxy(43, 70);
        printf("THANK YOU FOR PLAYING HUMO-RUN !!!");
        x = 0;
        getchar();
    }
    if(x == 112)
    {
        x = 0;
        score++;
    }

    gotoxy(119 - x,332);
    printf("***");
    Sleep(40);
    gotoxy(119 - x, 332);
    printf("   ");
    x++;
}
void drawhumo()
{
    int a = 1;
    gotoxy(10,330 - humoY);
    printf("(}");
    gotoxy(10,331 - humoY);
    printf("()");
    gotoxy(10,332 - humoY);
    printf("/\\");
}
int main()
{
    int j;
    char ch;
    intro();
    ch = getchar();

    if(ch == 'z')
    {
        for(j = 1; j <= 119; j++)
        {
            gotoxy(j,333);
            printf("=");
        }
        drawhumo ();
        while(1)
        {
            f = 0;
            scoreb();
            while(!kbhit())
                obs();
            ch = getch();
            if(ch == ' ')
            {
                f = 1;
                for(humoY =  0; humoY <  10 ; humoY++)
                {
                    humoup();
                    obs();
                }

                for(humoY = 0 ; humoY <  10 ; humoY++)
                {
                    humodown();
                    obs();
                }
            }
            else if(ch == 'x')
                return 0;
            else if(ch == 'p')
                system("PAUSE");
            hscore();
        }
    }
    getchar();
}


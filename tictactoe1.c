#include<stdio.h>
void displayboard(char p1, char p2, char p3, char p4, char p5, char p6, char p7, char p8, char p9);
char winner1(char p1, char p2, char p3, char p4, char p5, char p6, char p7, char p8, char p9);
int winner2(char p1, char p2, char p3, char p4, char p5, char p6, char p7, char p8, char p9);
int main(void)
{
    char playagain;
    do
    {
        int singleplayer=0,move;
        char player='X',winner=0,c;
        char p1='1', p2='2', p3='3', p4='4', p5='5', p6='6', p7='7', p8='8', p9='9';
        printf("Welcome to Tic Tac Toe!\n");
        printf("Select mode: 1)single-player, 2)multi-player\nPress 1/2: ");
        scanf("%d", &singleplayer);
        displayboard(p1,p2,p3,p4,p5,p6,p7,p8,p9);
        while(1)
        {
            if (singleplayer == 1 && player == 'O') {
                //ai
                if (p1 == '1') move = 1;
                else if (p2 == '2') move = 2;
                else if (p3 == '3') move = 3;
                else if (p4 == '4') move = 4;
                else if (p5 == '5') move = 5;
                else if (p6 == '6') move = 6;
                else if (p7 == '7') move = 7;
                else if (p8 == '8') move = 8;
                else if (p9 == '9') move = 9;
                else if(c=='Q' || c=='q')
            {
                printf("Game Over\n");
                return 0;
            }
                
                move=winner2(p1,p2,p3,p4,p5,p6,p7,p8,p9);
                printf("Computer chooses: %d\n", move);   
               
            } 
            else
            {
            printf("Player %c,Enter your move(1-9)\nPress Q or q to quit!\n", player);
            scanf("%d", &move);
            scanf("%c", &c);
            }
            
            if(move==1 && p1=='1')p1=player;
            else if(move==2 && p2=='2')p2=player;
            else if(move==3 && p3=='3')p3=player;
            else if(move==4 && p4=='4')p4=player;
            else if(move==5 && p5=='5')p5=player;
            else if(move==6 && p6=='6')p6=player;
            else if(move==7 && p7=='7')p7=player;
            else if(move==8 && p8=='8')p8=player;
            else if(move==9 && p9=='9')p9=player;
            else if(c=='Q' || c=='q')
            {
                printf("Game Over\n");
                return 0;
            }
            else
            {
                printf("Invalid Move. Try Again!\n");
                continue;
            }
            displayboard(p1,p2,p3,p4,p5,p6,p7,p8,p9);
            winner=winner1(p1,p2,p3,p4,p5,p6,p7,p8,p9);
            if(winner=='X' || winner=='O')
            {
                printf("Player %c wins!\n", winner);
                break;
            }
            else if(winner=='T')
            {
                printf("Tie!");
                break;
            }
            if(player=='X'){player='O';}
            else{player='X';}
        }
        printf("Do you want to play again?\n1)Yes(press y)\n2)No(press n)\n");
        scanf("%c", &playagain);
} while (playagain=='Y'|| playagain=='y');
printf("Thanks for playing!Game Over!");
return 0;
}
void displayboard(char p1, char p2, char p3, char p4, char p5, char p6, char p7, char p8, char p9)
{
    printf("\n");
    printf(" %c | %c | %c \n", p1,p2,p3);
    printf("---|---|---\n");
    printf(" %c | %c | %c \n", p4,p5,p6);
    printf("---|---|---\n");
    printf(" %c | %c | %c \n", p7,p8,p9);
    printf("\n");

}
char winner1(char p1, char p2, char p3, char p4, char p5, char p6, char p7, char p8, char p9)
{
    //row
    if(p1==p2 && p2==p3)return p1;
    if(p4==p5 && p5==p6)return p4;
    if(p7==p8 && p8==p9)return p7;
    //column
    if(p1==p4 && p4==p7)return p1;
    if(p2==p5 && p5==p8)return p2;
    if(p3==p6 && p6==p9)return p3;
    //diagonal
    if(p1==p5 && p5==p9)return p1;
    if(p3==p5 && p5==p7)return p3;
    //tie
    if (p1 != '1' && p2 != '2' && p3 != '3' &&
        p4 != '4' && p5 != '5' && p6 != '6' &&
        p7 != '7' && p8 != '8' && p9 != '9') {
        return 'T'; 
    }
    return 0;
}
int winner2(char p1, char p2, char p3, char p4, char p5, char p6, char p7, char p8, char p9) {
    //winning moves
    if (p1 == 'O' && p2 == 'O' && p3 == '3') return 3;
    if (p1 == 'O' && p3 == 'O' && p2 == '2') return 2;
    if (p2 == 'O' && p3 == 'O' && p1 == '1') return 1;

    if (p4 == 'O' && p5 == 'O' && p6 == '6') return 6;
    if (p4 == 'O' && p6 == 'O' && p5 == '5') return 5;
    if (p5 == 'O' && p6 == 'O' && p4 == '4') return 4;

    if (p7 == 'O' && p8 == 'O' && p9 == '9') return 9;
    if (p7 == 'O' && p9 == 'O' && p8 == '8') return 8;
    if (p8 == 'O' && p9 == 'O' && p7 == '7') return 7;

    if (p1 == 'O' && p4 == 'O' && p7 == '7') return 7;
    if (p1 == 'O' && p7 == 'O' && p4 == '4') return 4;
    if (p4 == 'O' && p7 == 'O' && p1 == '1') return 1;

    if (p2 == 'O' && p5 == 'O' && p8 == '8') return 8;
    if (p2 == 'O' && p8 == 'O' && p5 == '5') return 5;
    if (p5 == 'O' && p8 == 'O' && p2 == '2') return 2;

    if (p3 == 'O' && p6 == 'O' && p9 == '9') return 9;
    if (p3 == 'O' && p9 == 'O' && p6 == '6') return 6;
    if (p6 == 'O' && p9 == 'O' && p3 == '3') return 3;

    if (p1 == 'O' && p5 == 'O' && p9 == '9') return 9;
    if (p1 == 'O' && p9 == 'O' && p5 == '5') return 5;
    if (p5 == 'O' && p9 == 'O' && p1 == '1') return 1;

    if (p3 == 'O' && p5 == 'O' && p7 == '7') return 7;
    if (p3 == 'O' && p7 == 'O' && p5 == '5') return 5;
    if (p5 == 'O' && p7 == 'O' && p3 == '3') return 3;
    //center
    if (p5 == '5') return 5;
    //corners
    if (p1 == '1') return 1;
    if (p3 == '3') return 3;
    if (p7 == '7') return 7;
    if (p9 == '9') return 9;
    //remainder
    if (p2 == '2') return 2;
    if (p4 == '4') return 4;
    if (p6 == '6') return 6;
    if (p8 == '8') return 8;

    return -1; 
}

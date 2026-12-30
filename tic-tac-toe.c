#include<stdio.h>
#include<time.h>
#include<stdlib.h>
#include<unistd.h>
#include<string.h>

char a[10]={'1','2','3','4','5','6','7','8','9'};
void show(){
    printf("\n%c| %c | %c\n",a[0],a[1],a[2]);
    printf("_|___|___\n");
    printf("%c| %c | %c\n",a[3],a[4],a[5]);
    printf("_|___|___\n");
    printf("%c| %c | %c\n",a[6],a[7],a[8]);
    printf("      X-player\n      O-computer");

}
int main(){  
    int  play;
    srand(time(0));
    int computer;
    int found=0;
        
       do{show();
       do{  printf("\nENTER WHERE U WANNA MARK:");
        scanf("%d",&play);
       
       
                
            
        }while(a[play-1]=='X' && a[play-1]=='O');
        a[play-1]='X';
       do {
    computer = rand() % 9;
} while(a[computer] == 'X' || a[computer] == 'O');
       a[computer]='O';
        if (
    // Horizontal conditions
    (a[0] == a[1] && a[1] == a[2] && a[0] == 'X') ||

    (a[3] == a[4] && a[4] == a[5] && a[3] == 'X') ||

    (a[6] == a[7] && a[7] == a[8] && a[6] == 'X') ||

    // Vertical conditions
    (a[0] == a[3] && a[3] == a[6] && a[0] == 'X') ||

    (a[1] == a[4] && a[4] == a[7] && a[1] == 'X') ||

    (a[2] == a[5] && a[5] == a[8] && a[2] == 'X') ||

    // Diagonal conditions
    (a[0] == a[4] && a[4] == a[8] && a[0] == 'X') ||

    (a[2] == a[4] && a[4] == a[6] && a[2] == 'X')
)
{
    printf("\nUSER IS THE Winner!");
    show();
   found=1;
}
 if (
    // Horizontal conditions
    (a[0] == a[1] && a[1] == a[2] && a[0] == 'O') ||

    (a[3] == a[4] && a[4] == a[5] && a[3] == 'O') ||

    (a[6] == a[7] && a[7] == a[8] && a[6] == 'O') ||

    // Vertical conditions
    (a[0] == a[3] && a[3] == a[6] && a[0] == 'O') ||

    (a[1] == a[4] && a[4] == a[7] && a[1] == 'O') ||

    (a[2] == a[5] && a[5] == a[8] && a[2] == 'O') ||

    // Diagonal conditions
    (a[0] == a[4] && a[4] == a[8] && a[0] == 'O') ||

    (a[2] == a[4] && a[4] == a[6] && a[2] == 'O')
)
{
    printf("\nCOMPUTER IS THE Winner!");
    show();
    found=1;
}


    }while(found!=1);
    

    
    
    return 0;}
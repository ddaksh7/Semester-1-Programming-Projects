#include <stdio.h>
#include<stdlib.h>
#include<string.h>
#include<math.h>
#include<unistd.h>

typedef struct atm
{
    char name[100];
    char pin[100];
    int money;
} a;
a p[10000];
int a_count = 0;
void add()
{
    printf("\nENTER THE NAME OF THE USER:");
    getchar();
    fgets(p[a_count].name, sizeof(p[a_count].name), stdin);
    printf("\nENTER YOUR PIN:");
    fgets(p[a_count].pin, sizeof(p[a_count].pin), stdin);
    printf("\nENTER MONEY U WANT TO DEPSOIT:");
    scanf("%d", &p[a_count].money);
    printf("\nYOUR ACCOUNT HAS BEEN CREATED");
    a_count++;
}

void withdraw(char *number)
{
    
    int m;

   
    for (int i = 0; i < a_count; i++)
    {
        if (strcmp(number, p[i].pin) == 0)
        {
            
            printf("\nPIN MATCHED");
            printf("\nHOW MUCH U WANNA WITHDREW:");
            scanf("%d", &m);
            if (p[i].money >= m)
            {
                p[i].money = p[i].money - m;
            }
            else{
                printf("\nINSUFFICENT FUND TO WITHDREW:");
            }
        }
    }
  
}
void deposit(char *number)
{
    
  
    int m;
    
   
    for (int i = 0; i < a_count; i++)
    {
        if (strcmp(number, p[i].pin) == 0)
        {
          
            printf("\nPIN MATCHED");
            printf("\nHOW MUCH U WANNA DEPOSIT:");
            scanf("%d", &m);
            p[i].money = p[i].money + m;
        }
    }
   
    
}
void balanace()
{
    char number[100];
    int found = 0;
    printf("ENTER YOUR PIN PLS:");
    getchar();
    fgets(number, sizeof(number), stdin);
    for (int i = 0; i < a_count; i++)
    {
        if (strcmp(number, p[i].pin) == 0)
        {
            printf("\nWELCOME:");
            puts(p[i].name);
            found = 1;
            printf("\nBALANCE:%d", p[i].money);
            if (p[i].money < 1000)
            {
                printf("\nMONEY BALANCE LOW BY %d PLEASE DEPOSIT SOME MONEY:", -p[i].money + 1000);
            }
        }
    }
    if (found == 0)
    {
        printf("\nWRONG PIN\nUSER NOT FOUND");
    }
    else{
    int choose=0;
    while(1){
        printf("\nPRESS 1 TO WITHDREW\nPRESS 2 TO DEPOSIT\nPRESS 3 TO EXIT:");
        scanf("%d",&choose);
        switch (choose)
        {
        case 1:
            withdraw(number);
            break;
        case 2:
        deposit(number);
        break;
        case 3:
       return;
        break;
        default:
        printf("\nINVALID INPUT\nPLEASE ENTER VALID INPUT");
            break;
        
        }
    }
    }
}

int main()
{ int choose;
    while(1){
        printf("\nENTER 1 TO RUN THE ATM\nENTER 2 TO ADD\nPRESS 3 TO EXIT:");
        scanf("%d",&choose);
        switch (choose)
        {
        case 1:
         balanace();
            break;
        case 2:
        add();
        break;
        case 3:
        exit(0);
        default:
        printf("\nINVALID INPUT\nPLEASE ENTER VALID INPUT");
            break;
        }
    }

    return 0;
}
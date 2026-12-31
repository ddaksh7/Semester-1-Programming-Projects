#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>
#include <string.h>

typedef struct work
{
    int number;
    char work[100];

} w;
w a[100];
int w_count = 0;
void show()
{
    for (int i = 0; i < w_count; i++)
    {
        printf("\n%d %s", a[i].number, a[i].work);
    }
}
void add()
{
    printf("\nENTER THE NUMBER OF WORK:");
    scanf("%d", &a[w_count].number);
    printf("\nENTER THE WORK:");
    getchar();
    fgets(a[w_count].work, sizeof(a[w_count].work), stdin);
    w_count++;
    printf("\nWORK ADDED SUCCESSFULLY");
}
void done()
{
    show();

    int n;
    int found = 0;

    printf("\nENTER THE NUMBER WHICH IS DONE:");
    scanf("%d", &n);

    for (int i = 0; i < w_count; i++)
    {
        if (n == a[i].number)
        {
            found = 1;

            for (int j = i; j < w_count - 1; j++)
            {
                a[j] = a[j + 1];
            }

            w_count--;
            break;
        }
    }

    if (found == 1)
    {
        printf("\nTASK COMPLETED SUCCESSFULLY!");
    }
    else
    {
        printf("\nINVALID NUMBER! TASK NOT FOUND.");
    }
}

int main()
{
    int choose;
    while (1)
    {
        printf("\nENTER 1 TO ADD WORK TO DO LIST\nENTER 2 TO SHOW ALL THE WORK IN LIST\nENTER 3 TO MARK THE WORK COMPLETED\nPRESS 4 TO EXIT:");
        scanf("%d", &choose);
        switch (choose)
        {
        case 1:
            add();
            break;
        case 2:
            show();
            break;
        case 3:
            done();
            break;
        case 4:
            exit(0);
            break;
        default:
            printf("\nINVALID INPUT\nPLEASE ENTER VALID INPUT");
            break;
        }
    }

    return 0;
}
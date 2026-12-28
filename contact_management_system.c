#include<stdio.h>
#include<stdlib.h>
#include<string.h>
typedef struct contact{
    char name[100];
    int number;
}c;
int a=0;

c b[100];
void show(){
    for(int i=0;i<a;i++){
printf("\n%99s %d",b[i].name,b[i].number);
    }
    }
    void add(){
       
        printf("\nENTER NUMBER FOR YOUR CONTACT:");
        scanf("%d",&b[a].number);
        printf("\nENTER NAME OF YOUR CONTACT:");
        scanf("%s",b[a].name);
        printf("\nCONTACT SAVED");
        
 a+=1;
    }
    void search(){
        char n[100];
printf("\nPLEASE ENTER NAME WHICH U WANNA SEARCH:");
scanf("%99s",n);
int found=0;
        for(int i=0;i<a;i++){
            if(strcmp(b[i].name,n)==0){
                printf("%s %d",b[i].name,b[i].number);
found=1;
            }
        }
        if(found==0){
            printf("\nCONTACT CAN'T BE FOUND");
        }

    }
    void delete(){
        char n[100];
        printf("\nENTER NAME OF THE CONTACT");
        scanf("%99s",n);
        for(int i=0;i<a;i++){
            if(strcmp(b[i].name,n)==0){
               strcpy(b[i].name,b[i+1].name);
                b[i].number=b[i+1].number;
               
            }
        } a--;
        printf("\nDELETED SUCCESSFULLY");

    }
int main(){ int choice;
    while (1) {
        
        printf("\n===== CONTACT MANAGEMENT SYSTEM =====\n");
        printf("1. Add Contact\n");
        printf("2. Display Contacts\n");
        printf("3. Delete Contact\n");
        printf("4. search\n");
        printf("5. exit\n");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);
    switch(choice){
        case 1:
add();break;
case 2:
show();
break;
case 3:
delete();
break;
case 4:
search();
break;
case 5:
exit(0);
break;
default:
printf("\nENTER VALID INPUT PLEASE");
    }
    }
         return 0;}
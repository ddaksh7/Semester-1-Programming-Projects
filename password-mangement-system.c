#include<stdio.h>
#include<string.h>
#include<stdlib.h>

typedef struct password
{
    char name[100];
    char code[100];
} p;
int a=0;
p b[100];
void add(){char pa[100];
    printf("\nENTER USERNAME:");
    scanf("%99s",b[a].name);
    printf("\nENTER PASSWORD:");
    scanf("%99s",pa);
    strength(pa);
    strcpy(b[a].code,pa);
    a++;

}
void search(){
    char username[100];
    char pa[100];
    printf("\nENTER USERNAME TO BE SEARCHED");
    scanf("%s",username);
    printf("\nENTER PASSWORD FOR THE USERNAME");
    scanf("%99s",pa);
    int found=0;
    for(int i=0;i<a;i++){
        if(strcmp(b[i].name,username)==0 && strcmp(b[i].code,pa)==0){
            printf("\nUSER FOUND IN THE DATABASE");
            found=1;
        }
      
    }if(found==0){
        printf("\nUSER NOT FOUND IN THE DATABASE");
    }

}
void delete(){
     char username[100];
    char pa[100];
    printf("\nENTER USERNAME TO BE SEARCHED");
    scanf("%s",username);
    printf("\nENTER PASSWORD FOR THE USERNAME");
    scanf("%99s",pa);
    int found=0;
    for(int i=0;i<a;i++){
        if(strcmp(b[i].name,username)==0 && strcmp(pa,b[i].code)==0){
         for(int j=i;j<a-1;j++){
            b[j]=b[j+1];
         }
            found=1;
           a--;
           break;
            
        }
      
    }
    if(found==0){
        printf("\nUSER WAS NOT ABLE TO FOUND IN DATABASE");
    }
    else{
        printf("\nUSER WAS DELETED FROM THE DATABASE");
    }
    
}

void strength(char *c)
{
    int upper=0, lower=0, digit=0, special=0;

    if(strlen(c)<8)
    {
        printf("\nTOO SHORT! USE AT LEAST 8 CHARACTERS.");
        return;
    }

    for(int i=0;c[i]!='\0';i++)
    {
        if(c[i]>='A' && c[i]<='Z')
            upper=1;

        else if(c[i]>='a' && c[i]<='z')
            lower=1;

        else if(c[i]>='0' && c[i]<='9')
            digit=1;

        else
            special=1;
    }

    if(upper==1 && lower==1 && digit==1 && special==1)
    {
        printf("\nSTRONG PASSWORD");
    }
    else
    {
        printf("\nWEAK PASSWORD");

        if(upper==0)
            printf("\nPLEASE USE CAPITAL LETTERS");

        if(lower==0)
            printf("\nPLEASE USE LOWERCASE LETTERS");

        if(digit==0)
            printf("\nPLEASE USE NUMBERS");

        if(special==0)
            printf("\nPLEASE USE SPECIAL CHARACTERS");
    }
}


   

int main()
{
    int choice;
   
    while (1)
    { printf("\nPRESS 1 TO CREATE ACCOUNT\nPRESS 2 TO SEARCH ACCOUNT\nPRESS 3 TO DELETE ACCOUNT\nPRESS 4 TO EXIT:\n");
        scanf("%d",&choice);
        switch(choice){
            case 1:
            add();
            break;
            case 2:
            search();
            break;
            case 3:
            delete();
            break;
            case 4:
            exit(0);
            break;
            default:
            printf("\nINVALID INPUT PLEASE ENTER VALID INPUT");
        }
    }
    
    
    
    
    return 0;
}
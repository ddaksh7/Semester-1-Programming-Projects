#include<stdio.h>
#include<string.h>
#include<stdlib.h>
#include<unistd.h>
struct books{
    char bname[100];
    char author[100];
    int code;
};
struct date
{
    int day;
    int month;
    int year;
};

typedef struct libary{
char name[100];
struct date issue;
struct date r;;
struct books b;
    
}l;
int a_count=0;
struct books a[100];
l lb[100];
int lb_count=0;
void add(){
getchar();
    printf("\nENTER NAME OF THE BOOK:");
     fgets(a[a_count].bname,sizeof(a[a_count].bname),stdin);

    printf("\nENTER AUTHOR OF THE BOOK: ");
    fgets(a[a_count].author,sizeof(a[a_count].author),stdin);
    
    printf("\nENTER CODE OF THE BOOK:");
    scanf("%d",&a[a_count].code);
    getchar();
    a_count++;
   
printf("\nYOUR BOOK HAS BEEN ADDED TO YOUR LIBARY");
}

void search(){
    char name[100];
    char author[100];
    printf("\nENTER NAME OF THE BOOK:");
    fgets(name,sizeof(name),stdin);
    
    printf("\nENTER THE AUTHOR OF THE BOOK:");
     fgets(author,sizeof(author),stdin);
     int found=0;
    for(int i=0;i<a_count;i++){
        if(strcmp(name,a[i].bname)==0 && strcmp(author,a[i].author)==0){
            printf("\nbook name=");
            puts(name);
            printf("\nauthor=");
            puts(author);
            found=1;
        }
    }if(found==0){
        printf("\nSORRY NO BOOKS FOUND IN THE LIBARY RECORD");
    }
}
void issue(){getchar();
    printf("\nENTER NAME OF THE ISSUER:");
    fgets(lb[lb_count].name,sizeof(lb[lb_count].name),stdin);
    printf("\nENTER DATE OF ISSUE:");
    getchar();
    scanf("%d %d %d",&lb[lb_count].issue.day,&lb[lb_count].issue.month,&lb[lb_count].issue.year);
    printf("\nNAME OF THE BOOK:");
    fgets(lb[lb_count].b.bname,sizeof(lb[lb_count].b.bname),stdin);
    printf("\nENTER AUTHOR OF THE BOOK:");
    fgets(lb[lb_count].b.author,sizeof(lb[lb_count].b.bname),stdin);
    printf("\nENTER CODE OF THE BOOK:");
    scanf("%d",&lb[lb_count].b.code);
    printf("\nENTER DATE OF RETURN:");
    scanf(" %d %d %d",&lb[lb_count].r.day,&lb[lb_count].r.month,&lb[lb_count].r.year);
printf("------");
sleep(2);
printf("------");
printf("\nYOUR BOOK HAS BEEN ISSUED\n");
lb_count++;
getchar();
}
void back(){int code;
    printf("\nENTER CODE OF THE RETURN BOOK");
    scanf("%d",&code);
    for(int i=0;i<a_count;i++){
        if(code==lb[i].b.code){
            lb[i]=lb[i+1];
            money();

        }
        
    }lb_count--;

}
void money(){int m;
struct   date d;
    printf("ENTER RETURN DATE BY LIBARIAN:");
    scanf("%d %d %d",&d.day,&d.month,&d.year);
for(int i=0;i<lb_count;i++){
   m=datecompare(d,lb[i].r);
}
printf("fine=%d",m);
}
int datecompare(struct date d,struct date b){
    int dd=b.day-d.day;
    int m=b.month-d.month;
int y=b.year-d.year;
int money=0;
if(dd==0 && m==0 && y==0){
    printf("\n BOOKS RETURN ON TIME");
    money=0;
    
}
 if(dd!=0 && m==0 && y==0){
  money=dd;
}
if(dd!=0 && m!=0 && y==0 || dd==0 && m!=0 && y==0){
    money=dd+m*30;
}
if((dd!=0 && m!=0 && y!=0 )||( dd==0 && m==0 && y!=0)||( dd=0 && m!=0 && y!=0)||(dd!=0 && m==0 && y!=0)){
    money=dd+m*30+y*365;
}
if(dd<0 || m <0){
    money=0;
    printf("\nRETURN BEFORE TIME");
}
return money;
}
void display(){
    for(int i=0;i<a_count;i++){
        printf("\n%d %s %s %d",i+1,a[i].bname,a[i].author,a[i].code);
    }
}
void count(){
    printf("\nTOTAL BOOKS IN LIBARY:%d",a_count);
    printf("\n TOTAL BOOKS ISSED:%d",lb_count);
}

int main(){ 
    int choose;
    while(1){
        printf("ENTER 1 FOR TOO BOOKS\nENTER 2 TO SEARCH BOOKS\nENTER 3 TO ISSUE BOOKS\nENTER 4 TO RETURN BOOKS\nENTER 5 TO DISPLAY ALL BOOKS IN LIBARY\nENTER 6 TO COUNT TOTAL NUMBER OF BOOKS ISSUE/LIBARY\nENTER 7 TO EXIT:");
        scanf("%d",&choose);
        switch (choose)
        {
        case 1:
        add();
            break;
case 2:search();
break;
case 3:
issue();
break;
case 4:
back();
break;
case 5:
display();
break;
case 6:
count();
case 7:
exit(0);
        
        default:
        printf("\nINVALID INPUT\nENTER VALID INPUT PLS");
         
        }
    }
    
    
    
    
    return 0;}
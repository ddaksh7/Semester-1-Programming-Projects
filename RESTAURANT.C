#include<stdio.h>
#include<unistd.h>
#include<stdlib.h>
int menu(){
    int type;
    printf("CHOOSE YOUR FOOD MENU:\nPRESS 1 FOR STARTERS AND SNACKS\nPRESS 2 FOR MAIN COURSE\nPRESS 3 FOR SIDES AND ACCOMPLANIMENTS\nPRESS 4 FOR DESSERTS\nPRESS 5 FOR BEVERAGES\nPRESS 6 TO EXIT:");
    scanf("%d",&type);
    switch (type)
    {
    case 1:
        printf("\nYOU HAVE CHOOSE STARTERS AND SNACKS");
        break;
        case 2:
        printf("\nYOU HAVE CHOOSE MAIN COURSE");
        break;
        case 3:
        printf("\nYOU HAVE CHOOSE SIDES AND ACCCOMPLANIMENTS");
        break;
        case 4:
        printf("\nYOU HAVE CHOOSEN DESSERTS");
        break;
        case 5:
        printf("\nYOU HAVE CHOOSEN BEVERAGES:");
        break;
        case 6:
        break;
default:
printf("INVALID INPUT");
break;  }return type;}



void starter(int *sum){
    char again;
    int start;
    do{printf("\n1.VEG MOMOS(6 PICS)-120RS\n2.PANEER TIKKA-300RS\n3.PANEER TIKKA-415RS\n");
    scanf("%d",&start);
    if(start==1){
        *sum=*sum+120;
}else if(start==2){
    *sum=*sum+300;
}
else if(start==3){
    *sum=*sum+415;
}
else{
    printf("INVALID INPUT");
    start=0;
}
printf("\nDO U WANNA ORDER ANYTHING ELSE:PRESS Y/N\n");
scanf(" %c",&again);

}while(start==0 || again=='Y');

}

void maincourse(int *sum){
    char again;
    int start;
    do{printf("\n1.DAl TADKA-180RS\n2.MATAR PANEER-340RS\n3.PANEER BUTTER MASALA-380RS\n");
    scanf("%d",&start);
    if(start==1){
        *sum=*sum+120;
}else if(start==2){
    *sum=*sum+300;
}
else if(start==3){
    *sum=*sum+415;
}
else{
    printf("INVALID INPUT");
    start=0;
}
printf("\nDO U WANNA ORDER ANYTHING ELSE:PRESS Y/N\n");
scanf(" %c",&again);

}while(start==0 || again=='Y');

}

void sides(int *sum){
    char again;
    int start;
    do{printf("\n1.PLAIN CURD-60\n2.ONION SALAD-40RS\n3.FRIED PAPAD-50RS\n");
    scanf("%d",&start);
    if(start==1){
        *sum=*sum+120;
}else if(start==2){
    *sum=*sum+300;
}
else if(start==3){
    *sum=*sum+415;
}
else{
    printf("INVALID INPUT");
    start=0;
}
printf("\nDO U WANNA ORDER ANYTHING ELSE:PRESS Y/N\n");
scanf(" %c",&again);

}while(start==0 || again=='Y');

}

void desert(int *sum){
     char again;
    int start;
    do{printf("\n1.GULAB JAMUN-190\n2.JALEBI-150RS\n3.VANILLA/STARBERRY ICE CREAM-140RS\n");
    scanf("%d",&start);
    if(start==1){
        *sum=*sum+120;
}else if(start==2){
    *sum=*sum+300;
}
else if(start==3){
    *sum=*sum+415;
}
else{
    printf("INVALID INPUT");
    start=0;
}
printf("\nDO U WANNA ORDER ANYTHING ELSE:PRESS Y/N\n");
scanf(" %c",&again);

}while(start==0 || again=='Y');

}

void beverage(int *sum){
    char again;
    int start;
    do{printf("\n1.MASALA CHAS-60\n2.SALTED/SWEET LASSI-90RS\n3.JALJEERA-80RS\n");
    scanf("%d",&start);
    if(start==1){
        *sum=*sum+120;
}else if(start==2){
    *sum=*sum+300;
}
else if(start==3){
    *sum=*sum+415;
}
else{
    printf("INVALID INPUT");
    start=0;
}
printf("\nDO U WANNA ORDER ANYTHING ELSE:PRESS Y/N\n");
scanf(" %c",&again);

}while(start==0 || again=='Y');

}

void payment(){int pay;
    int b;
    do{printf("\nCHOOSE PAYMENT METHOD:\n1.PAY BY CASH\n2.PAY BY CARD\n3.UPI");
    scanf("%d",&pay);
    switch (pay)
    {
    case 1:
        printf("\nPAYMENT DONE BY CASH");
        b=1;
        break;
        case 2:
        printf("\nPAYMENT DONE BY CARD");
        b=1;
        break;
        case 3:
        printf("\nPAYMENT DONE BY UPI");
        b=1;
        break;

    
    default:
    printf("INVALID INPUT PLEASE SELECT YOUR PAYMENT METHOD");
    b=0;
        break;
    }
}while(b==0);
}


int main(){ char name[100]; int sum=0;
    char again;
    printf("ENTER NAME OF THE CUSTOMER:\n");
    scanf("%s",name);
    printf("----------------------------------------------\n");
    printf("----------------------------------------------\n");
do{int choose=menu();
switch(choose){
    case 1:
    starter(&sum);
    break;
    case 2:
maincourse(&sum);
break;
case 3:
sides(&sum);
break;
case 4:
desert(&sum);
break;
case 5:
beverage(&sum);
break;
case 6:
again ='N';
break;
default:
printf("\nINVALID INPUT");
break;

}
if(choose!=6){
    do{
    printf("\n DO U WANNA ORDER ANTHING ELSE:");
    scanf(" %c",&again);
     if(again!='Y' && again!='N' &&
                   again!='y' && again!='n')
                {
                    printf("INVALID INPUT");
                }
}while(again!='Y' && again!='n' && again!='N' && again!='y');}
}while(again=='y'||again=='Y');
printf("\nSHOKO RESTAURANT\n");
printf("\nCUSTOMER NAME:%s\n",name);
printf("\nYOUR BILL=%d\n",sum);
payment();
printf("\nTHANK YOU! PLEASE VISIT AGAIN");
    
    
    return 0;}
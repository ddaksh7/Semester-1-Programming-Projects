#include<stdio.h>
#include<string.h>
#include<unistd.h>
#include<stdlib.h>
#include<time.h>
typedef struct bank{
  long long  int acc_no;
    int loan;
    int balance;
}b;
b sbi[100], pnb[100], hdfc[100];
int sbi_count=0;
int pnb_count=0;
int hdfc_count=0;
void create(char *a){
    char name[100];
    printf("\nENTER YOUR NAME PLEASE:");
    scanf("%99s",name);

    int ad_no;
    printf("\nENTER YOUR AADHAR NUMBER PLEASE:");
    scanf("%d",&ad_no);
    int pan_no;
    printf("\nENTER YOUR PAN CARD NUMBER PLEASE:");
    scanf("%d",&pan_no);
    int mobile_no;
    printf("\nENTER YOUR MOBILE NUMBER PLEASE:");
    scanf("%d",&mobile_no);
    int deposit;
    printf("\nENTER YOUR INTIAL DEPOSIT:");
    scanf("%d",&deposit);
    srand(time(0));
    long long int num;
    if(strcmp(a,"SBI")==0){
        
  num=rand()%1000000000000+1;
  sbi[sbi_count].acc_no=num;
  sbi[sbi_count].balance=deposit;
  sbi_count++;

    }
    else if(strcmp(a,"PNB")==0){
      
    num=rand()%1000000000000000+1;
    pnb[pnb_count].acc_no=num;
    pnb[pnb_count].balance=deposit;
    pnb_count++;
    }
    else{
      
       num=rand()%100000000000000+1;
        hdfc[hdfc_count].acc_no=num;
        hdfc[hdfc_count].balance=deposit;
        hdfc_count++;
    }
    
    printf("account number=%11d",num);

    

}
char *branch(){ 
    char open;
    printf("\nDO YOU WANNA OPEN YOUR BANK APP,Y/N:");
    scanf(" %c",&open);
    char *bank;
    int choose;
    
if(open=='y' || open=='Y'){
do{
printf("\nENTER WHICH BANK YOU WANNA SEE YOUR DETAILS:\nPRESS 1 FOR SBI\nPRESS 2 FOR PNB\nPRESS 3 FOR HDFC:");
scanf("%d",&choose);
switch(choose){
    case 1:
    bank="SBI";
    break;
    case 2:
    bank="PNB";
    break;
    case 3:
    bank="HDFC";
    break;
    default:
    
    printf("\nPLEASE ENTER VALID INPUT");
}
    
    
    }while(choose<1 || choose>3);}
    else if(open=='n' || open=='N'){
        exit(0);
    }
    else {
        printf("\nplease enter valid input");
    }
    
   return bank;
}

void deposit(char *bank){
   long long int n;
    printf("\nENTER YOUR ACCOUNT NUMBER:");
    scanf("%11d",&n);
    int money;
    printf("\nENTER HOW MUCH MONEY TO DEPOSIT:");
    scanf("%d",&money);
    if(strcmp(bank,"SBI")==0){
      for(int i=0;i<sbi_count;i++){
        if(sbi[i].acc_no==n){
            sbi[i].balance=sbi[i].balance+money;
        }
      }
      
    }
    else if(strcmp(bank,"PNB")==0){
         for(int i=0;i<pnb_count;i++){
        if(pnb[i].acc_no==n){
            pnb[i].balance=pnb[i].balance+money;
        }
      }
    }
    else if(strcmp(bank,"HDFC")==0){
         for(int i=0;i<hdfc_count;i++){
        if(hdfc[i].acc_no==n){
            hdfc[i].balance=hdfc[i].balance+money;
        }
      }

    }
    else{
        printf("\nYOUR BANK ACCOUNT DETAILS CANNOT BE FOUND");
        return;
    }
    printf("\nYOUR %d MOENY HAS BEEN DEPOSITED",money);
    
}
void withdraw(char *bank){
   long long int n;
    printf("\nENTER YOUR ACCOUNT NUMBER:");
    scanf("%11d",&n);
    int money;
    printf("\nENTER HOW MUCH MONEY TO WITHDRAW:");
    scanf("%11d",&money);
    if(strcmp(bank,"SBI")==0){
      for(int i=0;i<sbi_count;i++){
        if(sbi[i].acc_no==n){
            sbi[i].balance=sbi[i].balance-money;
        }
      }
      
    }
    else if(strcmp(bank,"PNB")==0){
         for(int i=0;i<pnb_count;i++){
        if(pnb[i].acc_no==n){
            pnb[i].balance=pnb[i].balance-money;
        }
      }
    }
    else if(strcmp(bank,"HDFC")==0){
         for(int i=0;i<hdfc_count;i++){
        if(hdfc[i].acc_no==n){
            hdfc[i].balance=hdfc[i].balance-money;
        }
      }
    
}
else{
    printf("\nYOUR ACCOUNT NUMBER CANNOT BE FOUND");
    return;
}
printf("\n%d MONEY HAS BEEN WITHDRAWN FROM YOUR ACCOUNT",money);
}

void balance(char *bank)
{
    long long int n;
    int found=0;

    printf("\nENTER YOUR ACCOUNT NUMBER:");
    scanf("%lld",&n);

    if(strcmp(bank,"SBI")==0)
    {
        for(int i=0;i<sbi_count;i++)
        {
            if(sbi[i].acc_no==n)
            {
                found=1;

                printf("\nACCOUNT NUMBER: %lld",sbi[i].acc_no);
                printf("\nBALANCE: %d",sbi[i].balance);
                printf("\nOUTSTANDING LOAN: %d",sbi[i].loan);

                break;
            }
        }
    }

    else if(strcmp(bank,"PNB")==0)
    {
        for(int i=0;i<pnb_count;i++)
        {
            if(pnb[i].acc_no==n)
            {
                found=1;

                printf("\nACCOUNT NUMBER: %lld",pnb[i].acc_no);
                printf("\nBALANCE: %d",pnb[i].balance);
                printf("\nOUTSTANDING LOAN: %d",pnb[i].loan);

                break;
            }
        }
    }

    else if(strcmp(bank,"HDFC")==0)
    {
        for(int i=0;i<hdfc_count;i++)
        {
            if(hdfc[i].acc_no==n)
            {
                found=1;

                printf("\nACCOUNT NUMBER: %lld",hdfc[i].acc_no);
                printf("\nBALANCE: %d",hdfc[i].balance);
                printf("\nOUTSTANDING LOAN: %d",hdfc[i].loan);

                break;
            }
        }
    }

    if(found==0)
    {
        printf("\nACCOUNT NOT FOUND");
    }
}
void transfer(char *bank){
   long long int n;
    
printf("\nENTER YOUR ACCOUNT NUMBER:");
scanf("%11d",&n);
long long int p;
char t[10];
printf("\nENTER NAME OF THE BANK YOU WANNA TRANFER:");
scanf("%9s",t);
printf("\nENTER ACCOUNT NUMBER IN WHICH YOU WANNA TRANFER:");
scanf("%11d",&p);
int tranfer;
printf("\nENTER AMOUNT YOU WANT TO TRANFER:");
scanf("%d",&tranfer);
if(strcmp(bank,"SBI")==0){
      for(int i=0;i<sbi_count;i++){
        if(sbi[i].acc_no==n){
            sbi[i].balance=sbi[i].balance-tranfer;

          
        }
      }
      
    }
    else if(strcmp(bank,"PNB")==0){
         for(int i=0;i<pnb_count;i++){
        if(pnb[i].acc_no==n){
            pnb[i].balance=pnb[i].balance-tranfer;
        }
      }
    }
    else if(strcmp(bank,"HDFC")==0){
         for(int i=0;i<hdfc_count;i++){
        if(hdfc[i].acc_no==n){
            hdfc[i].balance=hdfc[i].balance-tranfer;
        }
      }
    
}
else{
    printf("\nYOUR ACCOUNT NUMBER CANNOT BE FOUND");
    return;
}
if(strcmp(t,"SBI")==0){
      for(int i=0;i<sbi_count;i++){
        if(sbi[i].acc_no==p){
            sbi[i].balance=sbi[i].balance+tranfer;

          
        }
      }
      
    }
    else if(strcmp(t,"PNB")==0){
         for(int i=0;i<pnb_count;i++){
        if(pnb[i].acc_no==p){
            pnb[i].balance=pnb[i].balance+tranfer;
        }
      }
    }
    else if(strcmp(t,"HDFC")==0){
         for(int i=0;i<hdfc_count;i++){
        if(hdfc[i].acc_no==p){
            hdfc[i].balance=hdfc[i].balance+tranfer;
        }
      }
    
}
else{
    printf("\n ACCOUNT NUMBER CANNOT BE FOUND");
    return;
}
return;
    
}
void apply_loan(char *bank)
{
    long long int n;
    int amount;
    int found=0;

    printf("\nENTER YOUR ACCOUNT NUMBER:");
    scanf("%lld",&n);

    printf("\nENTER LOAN AMOUNT:");
    scanf("%d",&amount);

    if(amount<=0)
    {
        printf("\nINVALID LOAN AMOUNT");
        return;
    }

    if(strcmp(bank,"SBI")==0)
    {
        for(int i=0;i<sbi_count;i++)
        {
            if(sbi[i].acc_no==n)
            {
                found=1;

                if(amount<=50000)
                {
                    sbi[i].loan+=amount;
                    sbi[i].balance+=amount;

                    printf("\nLOAN APPROVED!");
                    printf("\nYOUR LOAN IS: %d",sbi[i].loan);
                    printf("\nYOUR NEW BALANCE IS: %d",sbi[i].balance);
                }
                else
                {
                    printf("\nLOAN LIMIT EXCEEDED");
                }
                break;
            }
        }
    }

    else if(strcmp(bank,"PNB")==0)
    {
        for(int i=0;i<pnb_count;i++)
        {
            if(pnb[i].acc_no==n)
            {
                found=1;

                if(amount<=50000)
                {
                    pnb[i].loan+=amount;
                    pnb[i].balance+=amount;

                    printf("\nLOAN APPROVED!");
                }
                else
                {
                    printf("\nLOAN LIMIT EXCEEDED");
                }
                break;
            }
        }
    }

    else if(strcmp(bank,"HDFC")==0)
    {
        for(int i=0;i<hdfc_count;i++)
        {
            if(hdfc[i].acc_no==n)
            {
                found=1;

                if(amount<=50000)
                {
                    hdfc[i].loan+=amount;
                    hdfc[i].balance+=amount;

                    printf("\nLOAN APPROVED!");
                }
                else
                {
                    printf("\nLOAN LIMIT EXCEEDED");
                }
                break;
            }
        }
    }

    if(found==0)
    {
        printf("\nACCOUNT NOT FOUND");
    }
}
void check_loan(char *bank)
{
    long long int n;
    int found=0;

    printf("\nENTER YOUR ACCOUNT NUMBER:");
    scanf("%lld",&n);

    if(strcmp(bank,"SBI")==0)
    {
        for(int i=0;i<sbi_count;i++)
        {
            if(sbi[i].acc_no==n)
            {
                found=1;
                printf("\nOUTSTANDING LOAN: %d",sbi[i].loan);
                break;
            }
        }
    }

    else if(strcmp(bank,"PNB")==0)
    {
        for(int i=0;i<pnb_count;i++)
        {
            if(pnb[i].acc_no==n)
            {
                found=1;
                printf("\nOUTSTANDING LOAN: %d",pnb[i].loan);
                break;
            }
        }
    }

    else if(strcmp(bank,"HDFC")==0)
    {
        for(int i=0;i<hdfc_count;i++)
        {
            if(hdfc[i].acc_no==n)
            {
                found=1;
                printf("\nOUTSTANDING LOAN: %d",hdfc[i].loan);
                break;
            }
        }
    }

    if(found==0)
    {
        printf("\nACCOUNT NOT FOUND");
    }
}
void repay_loan(char *bank)
{
    long long int n;
    int amount;
    int found=0;

    printf("\nENTER YOUR ACCOUNT NUMBER:");
    scanf("%lld",&n);

    printf("\nENTER REPAYMENT AMOUNT:");
    scanf("%d",&amount);

    if(amount<=0)
    {
        printf("\nINVALID AMOUNT");
        return;
    }

    if(strcmp(bank,"SBI")==0)
    {
        for(int i=0;i<sbi_count;i++)
        {
            if(sbi[i].acc_no==n)
            {
                found=1;

                if(amount<=sbi[i].loan && amount<=sbi[i].balance)
                {
                    sbi[i].loan-=amount;
                    sbi[i].balance-=amount;

                    printf("\nLOAN REPAYMENT SUCCESSFUL");
                    printf("\nREMAINING LOAN: %d",sbi[i].loan);
                }
                else
                {
                    printf("\nINVALID REPAYMENT OR INSUFFICIENT BALANCE");
                }
                break;
            }
        }
    }

    else if(strcmp(bank,"PNB")==0)
    {
        for(int i=0;i<pnb_count;i++)
        {
            if(pnb[i].acc_no==n)
            {
                found=1;

                if(amount<=pnb[i].loan && amount<=pnb[i].balance)
                {
                    pnb[i].loan-=amount;
                    pnb[i].balance-=amount;
                    printf("\nLOAN REPAYMENT SUCCESSFUL");
                }
                else
                {
                    printf("\nINVALID REPAYMENT OR INSUFFICIENT BALANCE");
                }
                break;
            }
        }
    }

    else if(strcmp(bank,"HDFC")==0)
    {
        for(int i=0;i<hdfc_count;i++)
        {
            if(hdfc[i].acc_no==n)
            {
                found=1;

                if(amount<=hdfc[i].loan && amount<=hdfc[i].balance)
                {
                    hdfc[i].loan-=amount;
                    hdfc[i].balance-=amount;
                    printf("\nLOAN REPAYMENT SUCCESSFUL");
                }
                else
                {
                    printf("\nINVALID REPAYMENT OR INSUFFICIENT BALANCE");
                }
                break;
            }
        }
    }

    if(found==0)
    {
        printf("\nACCOUNT NOT FOUND");
    }
}
int main(){ 
     char *bank=branch();
     int choose=0;
    printf("\nYOU HAVE CHOOSEN %s ",bank);
   do{ printf("\nENTER WHAT YOU WANNA SEE\n-PRESS 1 TO CREATE ACCOUNT\n-PRESS 2 TO DEPOSIT MONEY\n-PRESS 3 TO WITHDRAW MONEY\n-PRESS 4 TO CHECK BALANCE\n-PRESS 5 TO TRANFER MONEY\n-PRESS 6 TO EXIT\n");
    printf("\n7. APPLY FOR LOAN");
printf("\n8. CHECK OUTSTANDING LOAN");
printf("\n9. REPAY LOAN:");
    
    scanf("%d",&choose);
    int b=0;
    do{
        switch(choose){
            case 1:
            create(bank);
            break;
            case 2:
        deposit(bank); 
        break;
             case 3:
            withdraw(bank);
             break;
            case 4:
            balance(bank);
             break;
            case 5:
            transfer(bank);
             break;
             case 6:
             exit(0);
             case 7:
    apply_loan(bank);
    break;
case 8:
    check_loan(bank);
    break;
    case 9:
    repay_loan(bank);
    break;
           default:
             printf("\nINVALID INPUT\nPLEASE ENTER VALID INPUT");
              }
    }while(b!=0);
   }while(choose!=6);
     return 0;}
#include <iostream>
#include<string>
#include<algorithm>
#include<cstring>
#include <vector>

typedef struct stock
{
    int ID;
    char name[100];
    int quantities;
} s;
s a[100];
int n = 0;
using namespace std;

void merge(int number,int q,int *found){

    for(int i=0;i<n;i++){
        if(a[i].ID==number){
            a[i].quantities=a[i].quantities+q;
              *found=1;
              cout<<"\nITEM FOUNDED ADDED IN YOUR LIST";
              break;
        }
    }
    
}


void add()
{   int found=0;
    int p;
    char Iname[100];
    int q;
    cout << "\nENTER THE ID FOR THE ITEM:";
    cin >> p;
    cout << "\nENTER NAME OF THE INVENTARY:";
    getchar();
    fgets(Iname, sizeof(Iname), stdin);
    cout << "ENTER QUANTITY OF THE ITEM:";
    cin >> q;
    merge(p,q,&found);
if(found==0){
    a[n].ID=p;
    strcpy(a[n].name,Iname);
    a[n].quantities=q;
    n++;
    
    cout << "\nQUANTITY ADDED";
}
}
void remove()
{
    int number;
    cout << "ENTER THE ID FOR ITEM TO REMOVE IT:";
    cin >> number;
    int found = 0;
    for (int i = 0; i < n; i++)
    {
        if (number == a[i].ID)
        {
            for(int j=i;j<n;j++){
 a[j] = a[j + 1];
            }
           
            found = 1;
            n--;
            break;
        }
    }
    if (found == 0)
    {
        cout << "\nNO SUCH ITEM FOUND IN INVERNTARY";
    }
    else{
        cout<<"\nITEM REMOVED SUCCESSFULLY";
    }
}
void quantity()
{
    int number;
    cout << "ENTER THE ID FOR ITEM TO REMOVE IT:";
    cin >> number;
    int q;

    int found = 0;
    for (int i = 0; i < n; i++)
    {
        if (number == a[i].ID)
        {
            cout << "\nPLEASE ENTER NEW QUANTITIES FOR THE ITEM:";
            cin >> q;
            found=1;
            a[i].quantities = q;
        }
    }
    if (found == 0)
    {
        cout << "\nNO SUCH ITEM FOUND IN INVERNTARY";
    }
}
void show(){
    for(int i=0;i<n;i++){
        cout<<"\n"<<a[i].ID;
        cout<<"\t"<<a[i].name;
        cout<<"\t"<<a[i].quantities;
    }
}
void sortItems()
{
    for(int i = 0; i < n - 1; i++)
    {
        for(int j = 0; j < n - i - 1; j++)
        {
            if(a[j].ID > a[j + 1].ID)
            {
                s temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }

    show();
}
void qremove(){
    
    int number;
    cout << "ENTER THE ID FOR ITEM TO REMOVE IT:";
    cin >> number;
    int found=0;
    int q;
    cout<<"\nENTER HOW MUCH QUANTITY U WANNA REMOVE:";
     cin>>q;
     
    for(int i=0;i<n;i++){
        if(number==a[i].ID){
            if(q==a[i].quantities){
                found=1;
            remove();
            
        }
           else if(a[i].quantities>q){
           a[i].quantities=a[i].quantities-q;
           found=1;
        }
        else{
            cout<<"\nInvalid input";
            return;
        }
       
    }
} if(found==0){
    cout<<"\nNO SUCH ITEM IN INVERNTARY";
}
else{
     cout<<"\nITEM QUANTITY REMOVED SUCCESSFULLY";
}
}

int main()
{int choose;
    while(1){
        cout<<"\nPRESS 1 TO ADD\nPRESS 2 TO REMOVE\nPRESS 3 TO DISPLAY\nPRESS 4 TO SORT BY ID\nPRESS 5 TO REMOVE ITEM QUANTITY\nPRESS 6 TO EXIT:";
        cin>>choose;
        switch (choose )
        {
        case 1:
           add();
           break;
           case 2:
           remove();
           break;
           case 3:
           show();
           break;
           case 4:
           sortItems();
           break;
           case 5:
           qremove();
           break;
           case 6:
           cout<<"\nINVENTARY CLOSED";
           exit(0);
          
           break;
        
        default:
        cout<<"\nINVALID INPUT\nPLEASE ENTER VALID INPUT";
            break;
        }
    }

    return 0;
}
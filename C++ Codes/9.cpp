#include<iostream>
using namespace std;
struct product
{
    int id;
    string name;
    float price;
};
int main()
{
    product x[4];
    string customerName[3];
    int quantity[3][4];
    float total[3];
for(int i=0;i<4;i++)
    {
    cout<<"Enter information for product "<<i+1<<endl;
    cout<<"Product ID : ";
    cin>>x[i].id;
    cout<<"Product name : ";
    cin>>x[i].name;
    cout<<"Unit price : ";
    cin>>x[i].price;
    }
    cout<<endl;
for(int i=0;i<3;i++)
    {
    cout<<"Enter name of customer "<<i+1<<" : ";
    cin>>customerName[i];

    for(int j=0;j<4;j++)
        {
        cout<<"Enter quantity of "<<x[j].name<<" purchased by "<<customerName[i]<<" : ";
        cin>>quantity[i][j];
        while(quantity[i][j]<0)
        {
        cout<<"Invalid quantity. Enter again : ";
        cin>>quantity[i][j];
        }
        }
    }
for(int i=0;i<3;i++)
    {
    total[i]=0;
    for(int j=0;j<4;j++)
        {
        total[i]=total[i]+quantity[i][j]*x[j].price;
        }
    }
cout<<endl;
cout<<"===== Customer Bills ====="<<endl;
for(int i=0;i<3;i++)
    {
    cout<<"Customer name : "<<customerName[i]<<endl;
        for(int j=0;j<4;j++)
        {
        cout<<"Product : "<<x[j].name<<endl;
        cout<<"Quantity : "<<quantity[i][j]<<endl;
        cout<<"Unit price : "<<x[j].price<<endl;
        cout<<"Subtotal : "<<quantity[i][j]*x[j].price<<endl;
        }
cout<<"Total bill : "<<total[i]<<endl;
cout<<endl;
    }
int highestCustomer=0;
for(int i=1;i<3;i++)
    {
    if(total[i]>total[highestCustomer])
        {
        highestCustomer=i;
        }
    }
cout<<"===== Customer with Highest Bill ====="<<endl;
cout<<"Customer name : "<<customerName[highestCustomer]<<endl;
cout<<"Highest bill : "<<total[highestCustomer]<<endl;
}


#include<iostream>
using namespace std;
struct product
{
    int id;
    string name;
    float price;
    int quantity[5];
    int total;
};
int main()
{
    product x[4];
    int allQuantity[4][5];
    int highestProduct=0;

for(int i=0;i<4;i++)
    {
        cout<<"Enter information for product "<<i+1<<endl;
        cout<<"ID : ";
        cin>>x[i].id;
        cout<<"Name : ";
        cin>>x[i].name;
        cout<<"Unit price : ";
        cin>>x[i].price;
        x[i].total=0;
        for(int j=0;j<5;j++)
        {
            cout<<"Enter quantity sold on day "<<j+1<<" : ";
            cin>>allQuantity[i][j];
            x[i].quantity[j]=allQuantity[i][j];
            x[i].total=x[i].total+x[i].quantity[j];
        }
        if(x[i].total>x[highestProduct].total)
        {
            highestProduct=i;
        }
    }
cout<<"Highest selling product"<<endl;
cout<<"ID : "<<x[highestProduct].id<<endl;
cout<<"Name : "<<x[highestProduct].name<<endl;
cout<<"Unit price : "<<x[highestProduct].price<<endl;
for(int j=0;j<5;j++)
    {
        cout<<"Day "<<j+1<<" quantity sold : "<<allQuantity[highestProduct][j]<<endl;
    }
cout<<"Total quantity sold : "<<x[highestProduct].total<<endl;
}

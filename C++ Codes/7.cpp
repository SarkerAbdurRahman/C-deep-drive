#include<iostream>
using namespace std;
struct product
{
    string id;
    string name;
    float price;
    int quantity[3];
    int total;
};
int main()
{
    product x[4];
    int allQuantity[4][3];
    string productID;
    int section,amount;
    int found;
    for(int i=0;i<4;i++)
    {
        cout<<"Enter information for product "<<i+1<<endl;
        cout<<"ID : ";
        cin>>x[i].id;
        cout<<"Name : ";
        cin>>x[i].name;
        cout<<"Unit price : ";
        cin>>x[i].price;
        for(int j=0;j<3;j++)
        {
            cout<<"Enter quantity in section "<<j+1<<" : ";
            cin>>allQuantity[i][j];
            while(allQuantity[i][j]<0)
            {
                cout<<"Invalid quantity. Enter again : ";
                cin>>allQuantity[i][j];
            }
            x[i].quantity[j]=allQuantity[i][j];
        }
    }
cout<<endl;
cout<<"Enter product ID for new shipment : ";
cin>>productID;
found=-1;
for(int i=0;i<4;i++)
    {
        if(x[i].id==productID)
        {
            found=i;
            break;
        }
    }
    if(found!=-1)
    {
        cout<<"Enter section number (1-3) : ";
        cin>>section;

        if(section>=1 && section<=3)
        {
            cout<<"Enter shipment quantity : ";
            cin>>amount;

            if(amount>0)
            {
                allQuantity[found][section-1]
                    =allQuantity[found][section-1]+amount;

                x[found].quantity[section-1]
                    =allQuantity[found][section-1];

                cout<<"Shipment added successfully."<<endl;
            }
            else
            {
                cout<<"Invalid shipment quantity."<<endl;
            }
        }
        else
        {
            cout<<"Invalid section number."<<endl;
        }
    }
    else
    {
        cout<<"Product ID not found."<<endl;
    }
    cout<<endl;
    cout<<"Enter product ID for damaged stock removal : ";
    cin>>productID;

    found=-1;

    for(int i=0;i<4;i++)
    {
        if(x[i].id==productID)
        {
            found=i;
            break;
        }
    }

    if(found!=-1)
    {
        cout<<"Enter section number (1-3) : ";
        cin>>section;

        if(section>=1 && section<=3)
        {
            cout<<"Enter damaged quantity : ";
            cin>>amount;

            if(amount>0 &&
               amount<=allQuantity[found][section-1])
            {
                allQuantity[found][section-1]
                    =allQuantity[found][section-1]-amount;

                x[found].quantity[section-1]
                    =allQuantity[found][section-1];

                cout<<"Damaged stock removed successfully."<<endl;
            }
            else
            {
                cout<<"Invalid quantity or insufficient stock."
                    <<endl;
            }
        }
        else
        {
            cout<<"Invalid section number."<<endl;
        }
    }
    else
    {
        cout<<"Product ID not found."<<endl;
    }

    for(int i=0;i<4;i++)
    {
        x[i].total=0;

        for(int j=0;j<3;j++)
        {
            x[i].total=x[i].total+allQuantity[i][j];
        }
    }

    int highestProduct=0;

    for(int i=1;i<4;i++)
    {
        if(x[i].total*x[i].price >
           x[highestProduct].total*x[highestProduct].price)
        {
            highestProduct=i;
        }
    }
cout<<"===== Final Stock Report ====="<<endl;
for(int i=0;i<4;i++)
    {
    cout<<"Product ID : "<<x[i].id<<endl;
    cout<<"Name : "<<x[i].name<<endl;
    cout<<"Unit price : "<<x[i].price<<endl;
    for(int j=0;j<3;j++)
        {
        cout<<"Section "<<j+1<<" quantity : "<<allQuantity[i][j]<<endl;
        }
        cout<<"Total quantity : "<<x[i].total<<endl;
        cout<<"Total inventory value : "<<x[i].total*x[i].price<<endl;
        cout<<endl;
    }
cout<<"===== Highest Inventory Value ====="<<endl;
cout<<"Product ID : "<<x[highestProduct].id<<endl;
cout<<"Name : "<<x[highestProduct].name<<endl;
cout<<"Unit price : "<<x[highestProduct].price<<endl;
cout<<"Total quantity : "<<x[highestProduct].total<<endl;
cout<<"Inventory value : "<<x[highestProduct].total*x[highestProduct].price<<endl;
}

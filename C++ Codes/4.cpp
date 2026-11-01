#include<iostream>
using namespace std;
struct category
{
    int id;
    string name;
    int books[3];
    int total;
};
int main()
{
    category x[4];
    int allBooks[4][3];
    int highestbookcategory=0;

for(int i=0;i<4;i++)
    {
        cout<<"Enter information for category "<<i+1<<endl;
        cout<<"Category ID : ";
        cin>>x[i].id;
        cout<<"Category Name : ";
        cin>>x[i].name;
        x[i].total=0;
        for(int j=0;j<3;j++)
        {
            cout<<"Enter number of books on shelf "<<j+1<<" : ";
            cin>>allBooks[i][j];
            x[i].books[j]=allBooks[i][j];
            x[i].total=x[i].total+x[i].books[j];
        }
        if(x[i].total>x[highestbookcategory].total)
        {
            highestbookcategory=i;
        }
    }
cout<<"Category containing the highest number of books"<<endl;
cout<<"Category ID : "<<x[highestbookcategory].id<<endl;
cout<<"Category Name : "<<x[highestbookcategory].name<<endl;
for(int j=0;j<3;j++)
    {
        cout<<"Shelf "<<j+1<<" books : "<<allBooks[highestbookcategory][j]<<endl;
    }

    cout<<"Total number of books : "
        <<x[highestbookcategory].total<<endl;
}

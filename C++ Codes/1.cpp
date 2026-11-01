#include<iostream>
using namespace std;
struct student
{
    string name;
    string id;
    int marks[3];
    int total;
};
int main()
{
    student x[5];
    int allMarks[5][3];
    int highestStudent=0;

for(int i=0;i<5;i++)
    {
        cout<<"Enter information for student "<<i+1<<endl;
        cout<<"Name : ";
        cin>>x[i].name;
        cout<<" ID : ";
        cin>>x[i].id;
        x[i].total=0;
        for(int j=0;j<3;j++)
        {
            cout<<"Enter the marks for subject "<<j+1<<" : ";
            cin>>allMarks[i][j];
            x[i].marks[j]=allMarks[i][j];
            x[i].total=x[i].total+x[i].marks[j];
        }
        if(x[i].total>x[highestStudent].total)
        {
            highestStudent=i;
        }
    }
cout<<"Highest scoring student"<<endl;
cout<<" Name : "<<x[highestStudent].name<<endl;
cout<<" ID : "<<x[highestStudent].id<<endl;
for(int j=0;j<3;j++)
    {
        cout<<" Subject "<<j+1<<" marks : "<<allMarks[highestStudent][j]<<endl;
    }
cout<<"Total Marks : "<<x[highestStudent].total<<endl;
}

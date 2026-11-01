#include<iostream>
using namespace std;
struct student
{
    string name;
    int id;
    string department;
    int marks[4];
    int total;
};
int main()
{
    student x[5];
    student temp;
    int allMarks[5][4];
for(int i=0;i<5;i++)
    {
        cout<<"Enter information for student "<<i+1<<endl;
        cout<<"Name : ";
        cin>>x[i].name;
        cout<<"ID : ";
        cin>>x[i].id;
        cout<<"Department : ";
        cin>>x[i].department;
        x[i].total=0;
for(int j=0;j<4;j++)
        {
            cout<<"Enter marks for subject "<<j+1<<" : ";
            cin>>allMarks[i][j];
            x[i].marks[j]=allMarks[i][j];
            x[i].total=x[i].total+x[i].marks[j];
        }
    }
for(int i=0;i<4;i++)
    {
        for(int j=0;j<4-i;j++)
        {
            if(x[j].total<x[j+1].total)
            {
                temp=x[j];
                x[j]=x[j+1];
                x[j+1]=temp;

                for(int k=0;k<4;k++)
                {
                    int m=allMarks[j][k];
                    allMarks[j][k]=allMarks[j+1][k];
                    allMarks[j+1][k]=m;
                }
            }
        }
    }
cout<<endl;
cout<<" --------Merit List--------- "<<endl;
for(int i=0;i<5;i++)
    {
        cout<<"Rank : "<<i+1<<endl;
        cout<<"ID : "<<x[i].id<<endl;
        cout<<"Name : "<<x[i].name<<endl;
        cout<<"Department : "<<x[i].department<<endl;
        cout<<"Total Marks : "<<x[i].total<<endl;
        cout<<endl;
    }
}

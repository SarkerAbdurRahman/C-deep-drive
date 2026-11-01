#include<iostream>
using namespace std;
struct employee
{
    int id;
    string name;
    string designation;
    int score[4];
    int total;
    float average;
};
int main()
{
    employee x[5];
    int allScores[5][4];
for(int i=0;i<5;i++)
    {
    cout<<"Enter information for employee "<<i+1<<endl;
    cout<<"Employee ID : ";
    cin>>x[i].id;
    cout<<"Name : ";
    cin>>x[i].name;
    cout<<"Designation : ";
    cin>>x[i].designation;
    for(int j=0;j<4;j++)
        {
        cout<<"Enter performance score for week "<<j+1<<" : ";
        cin>>allScores[i][j];
        while(allScores[i][j]<0 || allScores[i][j]>100)
            {
            cout<<"Invalid score. Enter again : ";
            cin>>allScores[i][j];
            }
x[i].score[j]=allScores[i][j];
        }
    }
for(int i=0;i<5;i++)
    {
    x[i].total=0;
for(int j=0;j<4;j++)
        {
        x[i].total=x[i].total+allScores[i][j];
        }
x[i].average=x[i].total/4.0;
    }
employee temp;
int tempScores[4];
for(int i=0;i<5-1;i++)
    {
    for(int j=0;j<5-1-i;j++)
        {
        if(x[j].average<x[j+1].average)
            {
            temp=x[j];
            x[j]=x[j+1];
            x[j+1]=temp;
            for(int k=0;k<4;k++)
                {
                tempScores[k]=allScores[j][k];
                allScores[j][k]=allScores[j+1][k];
                allScores[j+1][k]=tempScores[k];
                }
            }
        }
    }
cout<<endl;
cout<<"===== Employee Performance Ranking ====="<<endl;
for(int i=0;i<5;i++)
    {
    cout<<"Rank : "<<i+1<<endl;
    cout<<"Employee ID : "<<x[i].id<<endl;
    cout<<"Name : "<<x[i].name<<endl;
    cout<<"Designation : "<<x[i].designation<<endl;
for(int j=0;j<4;j++)
        {
        cout<<"Week "<<j+1<<" score : "<<allScores[i][j]<<endl;
        }
        cout<<"Total score : "<<x[i].total<<endl;
        cout<<"Average score : "<<x[i].average<<endl;
        cout<<endl;
    }
cout<<"===== Employees with Average Score at Least 80 ====="<<endl;
int found=0;
for(int i=0;i<5;i++)
    {
    if(x[i].average>=80)
        {
        cout<<"Employee ID : "<<x[i].id<<endl;
        cout<<"Name : "<<x[i].name<<endl;
        cout<<"Designation : "<<x[i].designation<<endl;
        cout<<"Average score : "<<x[i].average<<endl;
        cout<<endl;
        found=1;
        }
    }
if(found==0)
    {
    cout<<"No employee has an average score of at least 80."<<endl;
    }

}


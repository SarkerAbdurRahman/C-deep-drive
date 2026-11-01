#include<iostream>
using namespace std;
struct employee
{
    int id;
    string name;
    string department;
    int attendance[7];
    int total;
};
int main()
{
    employee x[5];
    int allAttendance[5][7];
for(int i=0;i<5;i++)
    {
        cout<<"Enter information for employee "<<i+1<<endl;
        cout<<"ID : ";
        cin>>x[i].id;
        cout<<"Name : ";
        cin>>x[i].name;
        cout<<"Department : ";
        cin>>x[i].department;
        x[i].total=0;
        for(int j=0;j<7;j++)
        {
            cout<<"Enter attendance for day "<<j+1<<" (1 for present, 0 for absent) : ";
            cin>>allAttendance[i][j];
            x[i].attendance[j]=allAttendance[i][j];
            x[i].total=x[i].total+x[i].attendance[j];
        }
    }
cout<<"Employees who attended fewer than 5 days"<<endl;
for(int i=0;i<5;i++)
    {
        if(x[i].total<5)
        {
            cout<<"ID : "<<x[i].id<<endl;
            cout<<"Name : "<<x[i].name<<endl;
            cout<<"Department : "<<x[i].department<<endl;
            for(int j=0;j<7;j++)
            {
                cout<<"Day "<<j+1<<" attendance : "<<allAttendance[i][j]<<endl;
            }
            cout<<"Total present days : "<<x[i].total<<endl;
            cout<<endl;
        }
    }
}

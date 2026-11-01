#include<iostream>
#include<string>
using namespace std;
struct student
{
    string id;
    string name;
    float cgpa;
    int marks[3];
    int total;
};
int main()
{
    student x[5];
    int allMarks[5][3];
    string studentID;
    int subject,amount;
    int found;
    for(int i=0;i<5;i++)
    {
    cout<<"Enter information for student "<<i+1<<endl;
    cout<<"ID : ";
    cin>>x[i].id;
    cout<<"Name : ";
    cin.ignore();
    getline(cin,x[i].name);
    cout<<"CGPA : ";
    cin>>x[i].cgpa;
for(int j=0;j<3;j++)
        {
        cout<<"Enter marks for subject "<<j+1<<" : ";
        cin>>allMarks[i][j];
        while(allMarks[i][j]<0 || allMarks[i][j]>100)
            {
            cout<<"Invalid marks. Enter again : ";
            cin>>allMarks[i][j];
            }
x[i].marks[j]=allMarks[i][j];
        }
    }
cout<<endl;
cout<<"Enter student ID to update marks : ";
cin>>studentID;
found=-1;
for(int i=0;i<5;i++)
    {
    if(x[i].id==studentID)
        {
        found=i;
        break;
        }
    }
if(found!=-1)
    {
    cout<<"Enter subject number (1-3) : ";
    cin>>subject;
    if(subject>=1 && subject<=3)
        {
        cout<<"Enter corrected marks : ";
        cin>>amount;
        if(amount>=0 && amount<=100)
            {
            allMarks[found][subject-1]=amount;
            x[found].marks[subject-1]=amount;
            cout<<"Marks updated successfully."<<endl;
            }
            else
            {
            cout<<"Invalid marks."<<endl;
            }
        }
else
    {
    cout<<"Invalid subject number."<<endl;
    }
    }
else
    {
    cout<<"Student ID not found."<<endl;
    }
for(int i=0;i<5;i++)
    {
    x[i].total=0;
    for(int j=0;j<3;j++)
    {
    x[i].total=x[i].total+allMarks[i][j];
    }
    }
// Sorting descending order
student temp;
int tempMarks[3];
for(int i=0;i<5-1;i++)
    {
    for(int j=0;j<5-1-i;j++)
        {
        if(x[j].total<x[j+1].total)
            {
            temp=x[j];
            x[j]=x[j+1];
            x[j+1]=temp;
            for(int k=0;k<3;k++)
                {
                    tempMarks[k]=allMarks[j][k];
                    allMarks[j][k]=allMarks[j+1][k];
                    allMarks[j+1][k]=tempMarks[k];
                }
            }
        }
    }
cout<<endl;
cout<<"===== Updated Examination Results ====="<<endl;
for(int i=0;i<5;i++)
    {
        cout<<"Student ID : "<<x[i].id<<endl;
        cout<<"Name : "<<x[i].name<<endl;
        cout<<"CGPA : "<<x[i].cgpa<<endl;
        for(int j=0;j<3;j++)
        {
            cout<<"Subject "<<j+1<<" marks : "<<allMarks[i][j]<<endl;
        }
        cout<<"Total marks : "<<x[i].total<<endl;
        cout<<endl;
    }
    cout<<"===== Student with Highest Total Marks ====="<<endl;
    cout<<"Student ID : "<<x[0].id<<endl;
    cout<<"Name : "<<x[0].name<<endl;
    cout<<"CGPA : "<<x[0].cgpa<<endl;
    cout<<"Highest total marks : "<<x[0].total<<endl;
}

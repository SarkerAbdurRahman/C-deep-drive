#include<iostream>
using namespace std;
struct participant
{
    int id;
    string name;
    int age;
    float score[3];
    float total;
};
int main()
{
    participant x[5];
    float allScores[5][3];
    float highestScore=0;
for(int i=0;i<5;i++)
    {
        cout<<"Enter information for participant "<<i+1<<endl;
        cout<<"ID : ";
        cin>>x[i].id;
        cout<<"Name : ";
        cin>>x[i].name;
        cout<<"Age : ";
        cin>>x[i].age;
        x[i].total=0;
for(int j=0;j<3;j++)
        {
            cout<<"Enter score for round "<<j+1<<" : ";
            cin>>allScores[i][j];

            x[i].score[j]=allScores[i][j];
            x[i].total=x[i].total+x[i].score[j];
        }
        if(x[i].total>highestScore)
        {
            highestScore=x[i].total;
        }
    }
cout<<"Winner information"<<endl;
for(int i=0;i<5;i++)
    {
        if(x[i].total==highestScore)
        {
            cout<<"ID : "<<x[i].id<<endl;
            cout<<"Name : "<<x[i].name<<endl;
            cout<<"Age : "<<x[i].age<<endl;

            for(int j=0;j<3;j++)
            {
                cout<<"Round "<<j+1<<" score : "<<allScores[i][j]<<endl;
            }

            cout<<"Total score : "<<x[i].total<<endl;
            cout<<endl;
        }
    }
}

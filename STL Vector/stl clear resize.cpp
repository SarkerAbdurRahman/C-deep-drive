#include<bits/stdc++.h>
using namespace std;
int main()
{   vector<int>v={2, 4, 6, 8};
    cout<<" Before clear the size is : " << v.size()<<endl;
    cout<<" Empty or not (1 for yes and 0 for No) :"<<v.empty()<<endl;
    v.clear();
    cout<<endl;
    cout<<"After clear the size is : "<<v.size()<<endl;
    cout<<" Empty or not (1 for yes and 0 for No) :"<<v.empty()<<endl;
    v.resize(10);
    cout<<endl;
    cout<<" Size after Resize : "<<v.size()<<endl;
    cout<<" Before Initializing vector with nothing --> " <<endl;
    for(int i = 0; i < v.size(); i++)
    {
        cout<<v[i]<<"  ";
    }
}

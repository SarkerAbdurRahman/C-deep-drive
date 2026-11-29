#include<bits/stdc++.h>
using namespace std;
int main()
{   int a;
    cout<<" Enter the size of the vector : ";
    cin>>a;
    vector<int>v;
    cout<<" Enter the elements below -->:"<<endl;
    for(int i=0; i< a; i++)
    {   int x;
        cout<<"Element number"<<i+1<<" : ";
        cin>>x;
        v.push_back(x);
    }
    cout<<" The elements given are :"<<endl;
    for(int i=0; i<v.size();i++)
    {
        cout<<" "<<v[i]<<" ";
    }
}

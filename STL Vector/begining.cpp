#include<bits/stdc++.h>
using namespace std;
int main()
{
    vector<int>v;
    v.push_back(3);
    v.push_back(6);
    v.push_back(9);
    v.push_back(34);
    v.push_back(51);

    cout<<"The selected element is: "<<v[4]<<endl;
    cout<<"The size of the vector is: "<<v.size()<<endl;
    cout<<"All the elements of the vectors are:";
    for(int i=0 ; i < v.size(); i++)
    {
        cout<<v[i]<<" ";
    }
    cout<<endl;
}

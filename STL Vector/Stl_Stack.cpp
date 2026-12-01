#include<iostream>
#include<vector>
using namespace std;
class stack
{
    vector<int>v;
public:
    void push(int value)
    {
        v.push_back(value);
    }
    void pop ()
    {
        if(!v.empty())
        {
            v.pop_back();
        }
    }
    int top ()
    {
        if (!v.empty())
        {
            return v.back();
        }
        else return -1;
    }
    bool empty ()
    {
        return v.empty();
    }
    int size ()
    {
        return v.size();
    }
    void print ()
    {
        for(int i=v.size()-1; i >= 0; i--)
        {
            cout<<" "<<v[i]<<"  ";
        }
    }
};
int main()
{
    stack s1;
    s1.push (10);
    s1.push (20);
    s1.push (30);
    s1.pop();
    s1.pop();
    s1.push(40);
    cout<<" Top : "<< s1.top()<<endl;
    cout<<" Empty OR Not (1 for empty:: 0 for not empty) : "<<s1.empty()<<endl;
    cout<<" Size : "<<s1.size()<<endl;
    cout<<" Print : "<<endl;
    s1.print();
}

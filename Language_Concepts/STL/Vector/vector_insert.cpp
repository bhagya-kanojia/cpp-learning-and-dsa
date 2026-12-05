

#include<iostream>
#include <vector>
using namespace std;

int main()
{
    int inp, pos;
    vector<int> a;
    for (int i = 0; i < 5; i++)
    {
        cout<<"Enter the element "<<i+1<<" : ";
        cin>>inp;
        a.push_back(inp);
    }

    vector<int>::iterator it;
    for(it=a.begin(); it!=a.end(); it++)
    {
        cout<<*it<<", ";        
    }
    cout<<"\nEnter the element : ";
    cin>>inp;
    cout<<"\nat what position form the 0 : ";
    cin>>pos;

    a.insert(a.begin() + pos, inp );
    for(it=a.begin(); it!=a.end(); it++)
    {
        cout<<*it<<", ";        
    }
}
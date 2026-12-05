// Add vector element deletion using erase()

#include <iostream>
#include <vector>
using namespace std;

int main()
{
    int inp, pos;
    vector<int> a ;
    for(int i=0; i<7; i++)
    {
        cout<<"Enter the number "<<i+1<<" at index "<<i<<" : ";
        cin>>inp;
        a.push_back(inp);
    }
    cout<<"\norignal vector : ";
        vector<int>::iterator it;
    for(it = a.begin(); it!=a.end(); it++)
    {
        cout<<*it<<", ";
    }

    cout<<"Enter the index of the element to delete : ";
    cin>>pos;
    if(pos<7 && pos>=0)
    {
        a.erase(a.begin()+pos);
    }
    else
    {
        cout<<"Invalid input!!!";
    }
    cout<<"\nUpdated vector : ";
    for(it = a.begin(); it!=a.end(); it++)
    {
        cout<<*it<<", ";
    }
}
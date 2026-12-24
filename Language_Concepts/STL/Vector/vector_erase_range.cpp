// Add vector element deletion using erase()

#include <iostream>
#include <vector>
using namespace std;

int main()
{
    int inp, pos1, pos2;
    vector<int> a ;
    for(int i=0; i<10; i++)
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

    cout<<"\nEnter the starting index of the range of element to delete : ";
    cin>>pos1;
    cout<<"Enter the ending index of the range of element to delete : ";
    cin>>pos2;
    if(pos1 >= 0 && pos1 < 10 && pos2 >= 0 && pos2 < 10 && pos1 <= pos2)
    {
        a.erase(a.begin()+pos1, a.begin()+pos2+1);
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
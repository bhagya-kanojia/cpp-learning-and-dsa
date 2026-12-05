// Add vector element insertion using insert()

#include <iostream>
#include <vector>
using namespace std;

int main()
{
    int num;
    vector<int> a ;
    for (int i = 0; i < 5; i++)
    {
        cout<<"Enter the number "<<i+1<<" at index "<<i<<" : ";
        cin>>num;
        a.push_back(num);
    }

    int pos, inp;
    vector<int>::iterator it;
    cout<<"Enter the index you want to update : ";
    cin>>pos;
    cout<<"Enter the number : ";
    cin>>inp;

    if(pos<=5 && pos>=0)
    {
        a.insert(a.begin()+pos, inp);
    }
    else
    {
        cout<<"invalid input at index!";
    }
    for(it = a.begin(); it!=a.end();it++)
    {
        cout<<*it<<", ";
    }
    
}
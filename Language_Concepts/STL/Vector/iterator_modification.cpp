/*Add vector modification using STL iterators*/

#include<iostream>
#include<vector>
using namespace std;

int main()
{
    int inp, sum=0;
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
        *it = 2*(*it);
        sum += *it;
        cout<<*it<<", ";
    }
    cout<<"\nsum = "<<sum;
    
}
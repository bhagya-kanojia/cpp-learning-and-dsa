#include<iostream>
#include<vector>
using namespace std;

int main()
{
    int inp, sum=0;
    vector<int> a ;
    for (int i = 0; i < 6; i++)
    {
        cout<<"Enter the element "<<i+1<<" : ";
        cin>>inp;
        a.push_back(inp);
    }

    vector<int>::const_iterator it;
    for(it=a.begin(); it!=a.end(); it++)
    {
        cout<<*it<<", ";
        sum += *it;
    }
    cout<<"\nsum = "<<sum;
    
}
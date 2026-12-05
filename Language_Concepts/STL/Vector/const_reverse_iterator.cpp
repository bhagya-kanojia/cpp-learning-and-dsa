// - Add vector reverse traversal using const_reverse_iterator

#include<iostream>
#include <vector>
using namespace std;

int main()
{
    int inp, lar, sum=0;
    vector<int> a;
    for (int i = 0; i < 8; i++)
    {
        cout<<"Enter the element "<<i+1<<" : ";
        cin>>inp;
        a.push_back(inp);
    }

    vector<int>::const_reverse_iterator it;
    it =  a.crbegin();
    lar = *it;
    for(it=a.crbegin(); it!=a.crend(); it++)
    {
        cout<<*it<<", ";
        sum += *it;
        if(*it<lar)
        {
            lar = *it;
        }
    }
    cout<<"\nsum = "<<sum;
    cout<<"\nsmallest = "<<lar;
}
// - Add vector reverse traversal using reverse_iterator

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

    vector<int>::reverse_iterator it;
    it =  a.rbegin();
    lar = *it;
    for(it=a.rbegin(); it!=a.rend(); it++)
    {
        cout<<*it<<", ";
        sum += *it;
        if(*it>lar)
        {
            lar = *it;
        }
    }
    cout<<"\nsum = "<<sum;
    cout<<"\nlargest = "<<lar;
}
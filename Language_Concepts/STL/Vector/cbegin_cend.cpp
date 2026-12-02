// Add vector traversal using cbegin and cend

#include<iostream>
#include<vector>
using namespace std;

int main()
{
    int inp, sum=0, lar;
    vector<int> a;
    for (int i = 0; i < 7; i++)
    {
        cout<<"Enter the element "<<i+1<<" : ";
        cin>>inp;
        a.push_back(inp);
    }

    vector<int>::const_iterator it;
    it = a.cbegin();
    lar = *it;
    for(it=a.cbegin();it!=a.cend();it++)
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
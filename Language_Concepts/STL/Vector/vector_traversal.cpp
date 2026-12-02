/*Add vector traversal using STL iterators*/

#include <iostream>
#include <vector>
using namespace std;

int main()
{
    int num, sum=0, lar ;
    vector<int> a ;
    for (int i = 0; i < 5; i++)
    {
        cout<<"Enter the number "<<i+1<<" : ";
        cin>>num;
        a.push_back(num);
    }

    vector <int> ::iterator it;
    it = a.begin();
    lar = *it;
    for(it = a.begin(); it!=a.end(); it++)
    {
        cout<<*it<<",";
        sum += *it;
        if(*it>lar)
        {
            lar = *it;
        }
    }

    cout<<"\nsum = "<<sum;
    cout<<"\nlargest element = "<<lar;
    
}
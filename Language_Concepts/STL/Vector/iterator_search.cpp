// Add manual vector searching using iterators

#include <iostream>
#include <vector>
using namespace std;

int main()
{
    vector<int> a ;
    int inp, target, i=0;
    bool k = false;
    
    for(int i =0; i<7; i++)
    {
        cout<<"Enter element "<<i+1<<" : ";
        cin>>inp;
        a.push_back(inp);
    }

    cout<<"Enter the element you want to search : ";
    cin>>target;
    vector <int> ::iterator it;
    for(it = a.begin(); it!=a.end(); it++)
    {
        if(target == *it)
        {
            cout<<"Element = "<<*it<<"\nIndex = "<<i;
            k = true;
            break;
        }
        i++;
    }
    if (k == false)
    {
        cout<<"Element not found!!!!";
    }
    
    
}
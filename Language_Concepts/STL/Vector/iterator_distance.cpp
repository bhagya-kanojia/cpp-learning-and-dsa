// Add iterator arithmetic for finding vector element position

#include<iostream>
#include<vector>
using namespace std;

int main()
{
    bool chk = false;
    int target,inp;
    vector<int> a ;
    for (int i = 0; i < 8; i++)
    {
        cout<<"Enter the element "<<i+1<<" : ";
        cin>>inp;
        a.push_back(inp);
    }
    cout<<"enter the element you want to find : ";
    cin>>target;
    vector<int>::iterator it;
    for(it = a.begin(); it!=a.end(); it++)
    {
        if(target==*it)
        {
            cout<<"Element found at index = "<<it-a.begin()<<endl;
            chk = true;
            break;
        }
    }
    if(chk == false)
    {
        cout<<"Element not found!!!!!!!!";
    }

}
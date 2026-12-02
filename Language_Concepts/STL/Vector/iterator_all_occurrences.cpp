#include<iostream>
#include<vector>
using namespace std;

int main()
{
    int inp, target, count =0, i=0;
    bool chk = false;
    vector<int> a ;

    for(int j=0; j<7; j++)
    {
        cout<<"Enter the element "<<j+1<<" : ";
        cin>>inp;
        a.push_back(inp);
    }

    cout<<"Enter the element of which occurence due you want to find : ";
    cin>>target;
    vector<int>::iterator it;
    for(it=a.begin();it!=a.end();it++)
    {
        if(target==*it)
        {
            count++;
            cout<<"\nTarget ("<<target<<") found at : "<<i;
            chk = true;
        }
        i++;
    }
    if(chk==false)
    {
        cout<<"\nElement not found!!!!!!";
    }
    else
    {
        cout<<"\ntotal repetation of target is "<<count;
    }
}
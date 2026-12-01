#include<iostream>
#include <vector>
using namespace std;

int main()
{
    vector<float> a ;
    int n, count=0;
    float mark, total = 0, high , low ;
    cout<<"Enter the number of students : ";
    cin>> n;

    if (n<=0)
    {
        cout<<"Incorect input!!!!";
        return 0;
    }
    
    for(int i=0; i<n; i++)
    {
        cout<<"Enter the marks of student "<<i+1<<" :";
        cin>>mark;
        if(mark < 0 || mark > 100)
        {
            cout << "Invalid marks!";
            return 0;
        }
        a.push_back(mark);
    }
    high = a.at(0);
    low = a.at(0);
    
    for (int i = 0; i < n; i++)
    {
        cout<<a.at(i)<<",";
        total = total  + a.at(i);
        if (a.at(i)>=35)
        {
            count++;
        }
    }
    for(int i=1 ; i<n; i++)
    {
        if (a.at(i)>high)
        {
            high = a.at(i);
        }
        if(a.at(i)<low)
        {
            low = a.at(i);
        }
        
    }
    cout<<endl;
    cout<<"Total marks = "<<total<<endl;
    cout<<"Average marks = "<<total/n<<endl;
    cout<<"Highest marks : "<<high<<endl;
    cout<<"Lowest marks : "<<low<<endl;
    cout<<"Total Number of students passed : "<<count<<endl;
    
    
}
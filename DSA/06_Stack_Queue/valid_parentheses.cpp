/*
Problem: Valid Parentheses
Platform: LeetCode
Problem Number: 20
Topic: Stack
Approach: STL Stack

Time Complexity: O(n)
Space Complexity: O(n)
*/

#include <iostream>
#include<string>
#include <stack>
using namespace std;

class Solution {
public:
    bool isValid(string s) {
        stack<char> temp ;
        int si = s.size();
        for (int i = 0; i < si; i++)
        {
            if (temp.empty() == 1)
            {
                temp.push(s[i]);
            }
            
            else if (s[i] == '{' || s[i]=='[' || s[i]=='(')
            {
                temp.push(s[i]);
            }
            else
            {
                if (s[i]==')' && temp.top() == '(')
                {
                    temp.pop();
                }
                else if (s[i]=='}' && temp.top() == '{')
                {
                    temp.pop();
                }
                else if (s[i]==']' && temp.top() == '[')
                {
                    temp.pop();
                }
                else{
                    return false;
                }
            }
        }
        return temp.empty();
    }
};

int main()
{
    string m = "([])";
    Solution ans;
    cout<<ans.isValid(m);
}

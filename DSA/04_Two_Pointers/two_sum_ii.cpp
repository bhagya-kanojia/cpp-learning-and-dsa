// Add LeetCode 167 two sum II using two pointers
#include <iostream>
#include<string>
#include <vector>
using namespace std;

class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int left = 0;
        int right = numbers.size()-1;
        while (left<right)
        {
            if (numbers[left]+numbers[right] == target)
            {
                return {left+1, right+1};
            }
            else if (numbers[left]+numbers[right] > target)
            {
                right -= 1;
            }
            else if (numbers[left]+numbers[right] < target)
            {
                left += 1;
            }
        }
        return {0};
    }
};

int main()
{
    Solution ans;
    vector<int> l = {2,7,11,15};
    int target = 9;
    vector<int> k = ans.twoSum(l,target);
    vector<int> :: iterator m;
    for ( m = k.begin(); m < k.end(); m++)
    {
        cout<<*m<<",";
    }
    
}
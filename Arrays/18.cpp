#include <bits/stdc++.h>
using namespace std;
// leetCode_53

class Solution {
public:
    // BF -> O(n2)

    int maxSubArray(vector<int>& nums) { // OP -> Kadane's algorithm
        int currSum = 0, maxSum = INT_MIN;
        for(int i = 0; i < nums.size(); i++) {
            currSum += nums[i];
            maxSum = max(maxSum, currSum);
            if(currSum < 0) {
                currSum = 0;
            }
        }
        return maxSum;
    }
};

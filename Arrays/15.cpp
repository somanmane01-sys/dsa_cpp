#include <bits/stdc++.h>
using namespace std;
// leetCode_1

class Solution {
public:
    vector<int> twoSum1(vector<int>& nums, int target) {
        short int i, j, n = nums.size();
        for(i = 0; i <= n-2; i++) {
            for(j = i+1; j <= n-1; j++) {
                if(!(nums[i] + nums[j] ^ target)) {
                    return {i, j};
                }
            }
        }
        return {-1, -1};
    }

    vector<int> twoSum2(vector<int>& nums, int target) {
        unordered_map<int, int> mpp;
        int n = nums.size();
        for(int i = 0; i <= n; i++) {
            if(mpp.count(target - nums[i])) {
                return {i, mpp[target - nums[i]]};
            }
            mpp[nums[i]] = i;
        }
        return {-1, -1};
    }

    vector<int> twoSumOP(vector<int>& nums, int target) {
        vector<pair<int, int>> numsWithIndex;
        for (int i = 0; i < nums.size(); i++) {
            numsWithIndex.push_back({nums[i], i});
        }
        sort(numsWithIndex.begin(), numsWithIndex.end());
        int left = 0, right = nums.size()-1;
        while(left < right) {
            int sum = numsWithIndex[left].first + numsWithIndex[right].first;
            if(sum == target) {
                return {numsWithIndex[left].second, numsWithIndex[right].second};
            }
            else if(sum > target) {
                right--;
            }
            else {
                left++;
            }
        }
        return {-1, -1};
    }
};

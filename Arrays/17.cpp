#include <bits/stdc++.h>
using namespace std;
// leetCode_169

class Solution {
public:
    // BF -> O(n2)

    int majorityElement(vector<int>& nums) { // BET -> hashing
        unordered_map<int, int> mpp;
        for(int num : nums) {
            mpp[num]++;
        }
        for(auto pair : mpp) {
            if(pair.second > nums.size()/2) {
                return pair.first;
            }
        }
        return -1;
    }

    int majorityElement(vector<int>& nums) { // OP -> Moore Majority Vote algorithm
        int freq = 0, candidate = 0;
        for(int i = 0; i < nums.size(); i++) {
            if(freq == 0) {
                candidate = nums[i];
            }
            if(candidate == nums[i]) {
                freq++;
            } else {
                freq--;
            }
        }
        return candidate;
    }
};

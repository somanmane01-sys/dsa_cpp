#include <bits/stdc++.h>
using namespace std;
// leetCode_75

class Solution {
public:
    // MM -> using hashmap

    void sortColors(vector<int>& nums) { // BF
        int count0 = 0, count1 = 0, count2 = 0;
        for(int i = 0; i < nums.size(); i++) {
            if(nums[i] == 0) count0++;
            else if(nums[i] == 1) count1++;
            else count2++;
        }
        int index = 0;
        while(count0--) {
            nums[index++] = 0;
        }
        while(count1--) {
            nums[index++] = 1;
        }
        while(count2--) {
            nums[index++] = 2;
        }
        return;
    }

    void sortColors(vector<int>& nums) { // OP -> Dutch National Flag algorithm
        int n = nums.size();
        int low = 0, mid = 0, high = n-1;
        while(mid < high) {
            if(nums[mid] == 0) {
                swap(nums[mid], nums[low]);
                low++;
                mid++;
            }
            else if(nums[mid] == 1) {
                mid++;
            }
            else if(nums[mid] == 2) {
                swap(nums[mid], nums[high]);
                high--;
            }
        }
        return;
    }
};


#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        if(nums.size() == 1) {
            return;
        }
        // i points to first 0
        auto i = nums.begin();
        for(i = nums.begin(); i != nums.end(); i++) {
            if(*i == 0) break;
        }
        if(i == nums.end()) return;
        // defining second pointer
        auto j = i + 1;
        while(j != nums.end()) {
            if(*j == 0) {
                j++;
            } else {
                swap(*i, *j);
                i++;
                j++;
            }
        }
        return;
    }
};

int main() {
    vector<int> arr = {0, 1, 0, 3, 12};
    Solution sol;
    sol.moveZeroes(arr);

    for(auto i = arr.begin(); i != arr.end(); i++) {
        cout << *i << " ";
    }
}
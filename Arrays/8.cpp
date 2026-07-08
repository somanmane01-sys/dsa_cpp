#include <bits/stdc++.h>
using namespace std;

int linearSearch(vector<int>& nums, int x) {
    int i;
    for(i = 0; i <= nums.size()-1; i++) {
        if(nums[i] == x) {
            return i;
        }
    }
    return -1;
}

int main() {
    vector<int> a = {1, 4, 2, 8};
    cout << linearSearch(a, 8); // 3
}
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> intersection1(vector<int>& nums1, vector<int>& nums2) { // MM
        unordered_set<int> s;
        if(nums1.size() > nums2.size()) {
            for(int j = 0; j <= nums2.size()-1; j++) {
                for(int i = 0; i <= nums1.size()-1; i++) {
                    if(nums2[j] == nums1[i]) s.emplace(nums2[j]);
                }
            }
        } else {
            for(int i = 0; i <= nums1.size()-1; i++) {
                for(int j = 0; j <= nums2.size()-1; j++) {
                    if(nums2[j] == nums1[i]) s.emplace(nums2[j]);
                }
            }
        }
        vector<int> v(s.begin(), s.end());
        return v;
    }

    vector<int> intersection2(vector<int>& nums1, vector<int>& nums2) {
        vector<int> v = {};
        sort(nums1.begin(), nums1.end());
        sort(nums2.begin(), nums2.end());
        auto t1 = nums1.begin();
        auto t2 = nums2.begin();
        while(*t1 != *t2 && t1 != nums1.end() && t2 != nums2.end()) {
            if(nums1[0] < nums2[0]) t1++;
            else t2++;
        }
        if(t1 == nums1.end() || t2 == nums2.end()) return v;
        // while(t1 != nums1.end() && t2 != nums2.end()) {
        //     if(*t1 == *t2 && *t1 != *(t1 + 1) && *t2 != *(t2 + 1)) {
        //         v.push_back(*t1);
        //     }
        //     if(*t1 == *(t1 + 1)) t1++;
        //     if(*t2 == *(t2 + 1)) t2++;
        // }


    }
};
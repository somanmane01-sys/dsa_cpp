#include <bits/stdc++.h>
using namespace std;

class Solution {
public:

    vector<int> unionOfArrays1(vector<int>& nums1, vector<int>& nums2) {
        set<int> s;
        for(int i = 0; i <= nums1.size()-1; i++) {
            s.emplace(nums1[i]);
        }
        for(int i = 0; i <= nums2.size()-1; i++) {
            s.emplace(nums2[i]);
        }
        vector<int> v(s.begin(), s.end());
        return v;
    }

    vector<int> unionOfArrays2(vector<int>& nums1, vector<int>& nums2) { // MM (for non-sorted arrays)
        vector<int> result;
        vector<int> temp;
        auto j = nums2.begin();
        while(j != nums2.end()) {
            temp.push_back(*j);
            j++;
        }
        sort(temp.begin(), temp.end());
        auto i = temp.begin();
        while(i != temp.end()) {
            if(i == temp.end()-1) {
                result.push_back(*i);
                break;
            }
            if(*i != *(i+1)) {
                result.push_back(*i);
            }
            i++;
        }

        return result;
    }

    vector<int> unionOfArrays3(vector<int>& nums1, vector<int>& nums2) {
        
    }

};

int main() {
    vector<int> a1 = {1,2,3,3,4,5,6};
    vector<int> a2 = {2,3,4,4,5,6};

    Solution sol;
    vector<int> result = sol.unionOfArrays1(a1, a2);

    for(auto i : result) {
        cout << i << " ";
    }
}

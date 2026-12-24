#include <iostream>
#include <vector>
#include <unordered_set>
using namespace std;

class Solution {
public:
    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {

        // Write your solution here
        unordered_set<int> seen;
        vector<int> result;

        for (int i = 0; i < nums1.size(); i++){
            seen.insert(nums1[i]);
        }
        for (int i = 0; i < nums2.size(); i++){
            if(seen.count(nums2[i])){
                result.push_back(nums2[i]);
                seen.erase(nums2[i]);
            }
        }
        return result;
    }
};

int main() {
    Solution obj;

    vector<int> nums1 = {4, 9, 5};
    vector<int> nums2 = {9, 4, 9, 8, 4};

    vector<int> result = obj.intersection(nums1, nums2);

    for (int x : result) {
        cout << x << " ";
    }

    return 0;
}
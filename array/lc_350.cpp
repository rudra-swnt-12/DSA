#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

class Solution {
public:
    vector<int> intersect(vector<int>& nums1, vector<int>& nums2) {

        // Write your solution here
        unordered_map<int, int> freq;
        vector<int> result;

        for (int i = 0; i < nums1.size(); i++){
            freq[nums1[i]]++;
        }
        for (int i = 0; i < nums2.size(); i++){
            if(freq[nums2[i]] > 0){
                result.push_back(nums2[i]);
                freq[nums2[i]]--;
            }
        }
        return result;
    }
};

int main() {
    Solution obj;

    vector<int> nums1 = {1, 2, 2, 1};
    vector<int> nums2 = {2, 2};

    vector<int> result = obj.intersect(nums1, nums2);

    for (int x : result) {
        cout << x << " ";
    }

    return 0;
}
#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {

        // Step 1: Initialise variables
        // int right = 0;
        int left = 0;
        int zeroCount = 0;
        int maxLength = 0;


        // Step 2: Traverse using right pointer
        for (int right = 0; right < nums.size(); right ++){
            if(nums[right] == 0){
                zeroCount++;
            }
            while(zeroCount > k){
                if(nums[left] == 0){
                    zeroCount--;
                }
                left++;
            }
            int length = right - left + 1;
            if(length > maxLength){
                maxLength = length;
            }
        }
        return maxLength;


            // Step 3: Count incoming zeros


            // Step 4: Shrink while window is invalid


            // Step 5: Calculate window length


            // Step 6: Update maximum length


        // Step 7: Return result

    }
};

int main() {
    Solution sol;

    vector<int> nums = {1, 1, 0, 0, 1, 1, 1};
    int k = 1;

    cout << sol.longestOnes(nums, k);

    return 0;
}
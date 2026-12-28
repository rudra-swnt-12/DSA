#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {

        // Write your solution here
        int left = 0;
        int right = 0;
        int minLength = nums.size() + 1;
        int sum = 0;

        for(int right = 0; right < nums.size(); right++){
            sum += nums[right];

            // slide till sum is reached
            while(sum >= target){
                //calculate length initial
                int length =  right - left + 1;

                // if smaller sized sum detected, put in minLength
                if(length < minLength){
                    minLength = length;
                }

                // invalid = expand
                // valid = shrink

                // shrink the window
                sum -= nums[left];
                left ++;
            }
            
        }
        if (minLength == nums.size() + 1) {
            return 0;
        }
        return minLength;
    }
};

int main() {
    Solution sol;

    vector<int> nums = {2, 3, 1, 2, 4, 3};
    int target = 7;

    cout << sol.minSubArrayLen(target, nums);

    return 0;
}
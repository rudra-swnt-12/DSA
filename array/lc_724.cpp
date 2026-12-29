// if left == right, return sum
// Find Pivot Sum: sum of left of index == sum of right of index
// return leftmost index, if nothing exits then return -1

#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    int pivotIndex(vector<int>& nums) {
        int leftSum = 0;
        // int rightSum = 0;

        // Calculate total sum
        int sum = 0;
        for(int i = 0; i < nums.size(); i++){
            sum += nums[i];
        }
        

        // Initialise left sum
        for(int i = 0; i < nums.size(); i++){

            // Calculate rightSum using the total sum
            int rightSum = sum - leftSum - nums[i];

            // Compare leftSum and rightSum
            if(leftSum == rightSum){
                return i;
            }

            // Update leftSum for the next iteration
            leftSum += nums[i];
        }



        // // Traverse the array again
        // for(int i = 0; i < nums.size(); i++){
        //     sum += nums[i];
        // }

        // // Calculate right sum
        // while(sum > right){
        //     sum += nums[right];
        //     return nums[right];
        // }

        // // Check for pivot
        // int pivot = nums[left] + nums[right];
        

        // // Update left sum
        // sum += pivot - nums[right];

        // // Return -1 if no pivot exists
        return -1;
    }
};

int main() {
    Solution sol;

    vector<int> nums = {1, 7, 3, 6, 5, 6};

    cout << sol.pivotIndex(nums);

    return 0;
}
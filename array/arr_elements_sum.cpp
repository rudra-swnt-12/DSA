#include <iostream>
#include <vector>

using namespace std;

class Solution {
public:
    int arraySum(vector<int>& nums) {
        int sum = 0;
        // nums = {3, 7, 2, 9, 4};
        for (int i = 0; i < nums.size(); i++ ){
            sum += nums[i];
        }
        return sum;
    }
};

int main() {
    Solution obj;
    vector<int> nums = {3, 7, 2, 9, 4};

    cout << obj.arraySum(nums);

    return 0;
}
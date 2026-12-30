// answer[i] == nums - nums[i]

#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();

        vector<int> prefix(n);
        vector<int> suffix(n);
        vector<int> answer(n);

        // Calculate prefix products
        int product = 1;
        for(int i = 0; i < nums.size(); i++){
            //prefix products
            prefix[i] = product;
            product *= nums[i];
        }
        product = 1;
        for(int i = nums.size() - 1; i >= 0; i--){
            //suffix products
            suffix[i] = product;
            product *= nums[i];
        }

        //prefix * suffix
        for(int i = 0; i < nums.size(); i++){
            answer[i] = prefix[i] * suffix[i];
        }
        
        

        // Calculate suffix products

        // Multiply prefix and suffix products

        // Return answer
        return answer;
    }
};

int main() {
    Solution sol;

    vector<int> nums = {1, 2, 3, 4};

    vector<int> result = sol.productExceptSelf(nums);

    for(int num : result){
        cout << num << " ";
    }

    return 0;
}
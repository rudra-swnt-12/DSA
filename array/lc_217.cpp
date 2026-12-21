#include <iostream>
#include <vector>
#include <unordered_set>

using namespace std;

class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        unordered_set<int> seen;
        for(int i = 0; i < nums.size(); i++){
            if (seen.count(nums[i]) == 1){
                return true;
            }
            else{
                seen.insert(nums[i]);
            }
        }
        return false;
    }
};

int main() {
    Solution obj;
    vector<int> nums = {3, 7, 2, 9, 7};

    cout << boolalpha << obj.containsDuplicate(nums);

    return 0;
}

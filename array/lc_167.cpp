#include <iostream>
#include <vector>

using namespace std;

class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int n = numbers.size();
        int left = 0;
        int right = n - 1;
        int sum = 0;
        while (left < right){
            sum = numbers[left] + numbers[right];
            if (sum < target){
                left ++;
            }
            else if (sum > target){
                right --;
            }
            else{
                return {left + 1, right + 1};
            }
        }
        return {};
    }
};

int main() {
    vector<int> numbers = {2, 7, 11, 15};
    int target = 9;

    Solution obj;
    vector<int> result = obj.twoSum(numbers, target);

    for (int i : result) {
        cout << i << " ";
    }

    return 0;
}
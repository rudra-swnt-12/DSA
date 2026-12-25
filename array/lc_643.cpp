#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {

        int left = 0;
        int right = k - 1;
        int sum = 0;

        // Step 1: Calculate the initial window sum
        for(int i = 0; i <= right; i++){
            sum += nums[i];
        }


        // Step 2: Calculate the initial average
        double avg;
        double maxAvg;

        avg = (double) sum / k;
        maxAvg = avg;


        // Step 3: Slide the window
        while (right + 1 < nums.size()) {

            // Expand the window
            right++;
            sum+=nums[right];


            // Shrink the window
            sum-=nums[left];
            left++;


            // Calculate the current average
            // avg = avg(left, right); This is not correct
            avg = (double) sum / k;
            

            // Update the maximum average
            // max_avg = ??
            if(avg > maxAvg){
                maxAvg = avg;
            }


        }

        // Step 4: Return the result
        return maxAvg;
    }
};

int main() {
    Solution sol;

    vector<int> nums = {1, 12, -5, -6, 50, 3};
    int k = 4;

    cout << sol.findMaxAverage(nums, k) << endl;

    return 0;
}
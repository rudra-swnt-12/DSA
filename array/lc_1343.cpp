#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    int numOfSubarrays(vector<int>& arr, int k, int threshold) {

        // Step 1: Initialise variables
        int left = 0;
        int right = k - 1;
        int sum = 0;
        int count = 0;



        // Step 2: Calculate initial window sum
        for(int i = 0; i <= right; i++){
            sum += arr[i];
        }

        double avg = (double)sum / k;


        // Step 3: Evaluate initial window
        if(avg >= threshold){
            count++;
        }



        // Step 4: Slide the window
        while(right + 1 < arr.size()){
            right++;
            sum += arr[right];

            sum -= arr[left];
            left++;

            //average
            avg = (double) sum / k; 

            //Threshold
            if(avg >= threshold){
                count++;
            }

        }


        // Step 5: Return result
        return count;

    }
};

int main() {
    Solution sol;

    vector<int> arr = {2, 2, 2, 2, 5, 5, 5, 8};
    int k = 3;
    int threshold = 4;

    cout << sol.numOfSubarrays(arr, k, threshold);

    return 0;
}
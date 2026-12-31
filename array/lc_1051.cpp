#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    int heightChecker(vector<int>& heights) {

        // Write your solution here
        vector<int> expected = heights;
        int count = 0;
        sort(expected.begin(), expected.end());
        // current height not match expected height
        for(int i = 0; i < heights.size(); i++){
            if(heights[i] != expected[i]){
                count++;
            }
        }
        return count;
        


    }
};

int main() {
    Solution sol;

    vector<int> heights = {1, 1, 4, 2, 1, 3};

    cout << sol.heightChecker(heights);

    return 0;
}
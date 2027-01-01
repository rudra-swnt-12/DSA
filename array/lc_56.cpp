#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        
        // Write your solution here
        vector<vector<int>> result;
        sort(intervals.begin(), intervals.end());
        for(int i = 0; i < intervals.size(); i++){

            int currentStart = intervals[i][0];
            int currentEnd = intervals[i][1];

            if(result.empty()){
                result.push_back(intervals[i]);
            }
            else{
                int previousEnd = result.back()[1];

                // Check interval overlap
                if(currentStart <= previousEnd){
                    // Merge intervals
                    result.back()[1] = max(previousEnd, currentEnd);
                }
                else{
                    // Add new interval
                    result.push_back(intervals[i]);
                }
            }
        }

        return result;
    }
};

int main() {
    Solution sol;

    vector<vector<int>> intervals = {
        {1, 3},
        {2, 6},
        {8, 10},
        {15, 18}
    };

    vector<vector<int>> result = sol.merge(intervals);

    for(auto interval : result){
        cout << "[" << interval[0] << ", "
            << interval[1] << "] ";
    }

    return 0;
}
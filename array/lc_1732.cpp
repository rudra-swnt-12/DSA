#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    int largestAltitude(vector<int>& gain) {

        // Initialise variables
        vector<int> prefix;
        int altitude = 0;
        int highaltitude = 0;

        // Traverse the array
        for(int i = 0; i < gain.size(); i++){
            altitude += gain[i];
            // gain[i] += gain[i - 1];
            if(altitude > highaltitude){
                highaltitude = altitude;
            }
            // result = gain[i];
        }
        return highaltitude;

        // Calculate current altitude

        // Update maximum altitude

        // Return result

    }
};

int main() {
    Solution sol;

    vector<int> gain = {-5, 1, 5, 0, -7};

    cout << sol.largestAltitude(gain);

    return 0;
}
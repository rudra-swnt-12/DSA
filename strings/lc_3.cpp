#include <iostream>
#include <string>
#include <unordered_set>
#include <algorithm>
using namespace std;

class Solution {
public:
    int lengthOfLongestSubstring(string s) {

        // Step 1: Initialise variables
        unordered_set<char> seen;
        int right = 0;
        int left = 0;
        int maxLength = 0;


        // Step 2: Traverse the string
        for(int right = 0; right < s.size(); right++){
            // if (seen.count(s[right]) == 0){
            //     seen.insert(s[right]); 
            // }
        


            // Step 3: Handle duplicate characters
            while(seen.count(s[right]) == 1){
                seen.erase(s[left]);
                left++;
            }
        


            // Step 4: Insert the current character
            seen.insert(s[right]);
            

            // Step 5: Calculate and track maximum length
            int length = seen.size();
            if (length > maxLength){
                maxLength = length;
            }
        }

        // Step 6: Return result
        return maxLength;

    }
};

int main() {
    Solution sol;

    string s = "abcabcbb";

    cout << sol.lengthOfLongestSubstring(s);

    return 0;
}
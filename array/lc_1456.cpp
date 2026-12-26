#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

class Solution {
public:
    int maxVowels(string s, int k) {

        // Step 1: Initialise variables
        int left = 0;
        int right = k - 1;
        int count = 0;
        string vowels = "aeiou";
        int maxCount = 0;



        // Step 2: Count vowels in the initial window
        for (int i = 0; i <= right; i++) {
            if (vowels.find(s[i]) != string::npos){
                count++;
            }
        }
        



        // Step 3: Initialise maximum vowel count
        maxCount = count;
        


        // Step 4: Slide the window
        while (right + 1 < s.size()){

            // Expand the window
            right++;

            // Check if incoming character is a vowel
            if (vowels.find(s[right]) != string::npos){
                count++;
            }


            // Check if outgoing character is a vowel
            if (vowels.find(s[left]) != string::npos){
                count--;
            }


            // Shrink the window
            left++;


            // Update maximum vowel count
            if (maxCount < count){
                maxCount = count;
            }

        }

        // Step 5: Return the result
        return maxCount;

    }
};

int main() {
    Solution sol;

    string s = "abciiidef";
    int k = 3;

    cout << sol.maxVowels(s, k) << endl;

    return 0;
}
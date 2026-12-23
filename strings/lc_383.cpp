#include <iostream>
#include <string>
#include <unordered_map>
using namespace std;

class Solution {
public:
    bool canConstruct(string ransomNote, string magazine) {

        // Write your solution here
        unordered_map<char, int> freq1;
        unordered_map<char, int> freq2;

        for (int i = 0; i < ransomNote.size(); i++){
            freq1[ransomNote[i]]++;
        }
        for (int i = 0; i < magazine.size(); i++){
            freq2[magazine[i]]++;
        }
        for (int i = 0; i < ransomNote.size(); i++) {
            int required = freq1[ransomNote[i]];
            int available = freq2[ransomNote[i]];

            if (required > available) {
                return false;
            }
        }
        return true;
    }
};

int main() {
    Solution obj;

    string ransomNote = "aab";
    string magazine = "aaabbc";

    cout << boolalpha << obj.canConstruct(ransomNote, magazine);

    return 0;
}
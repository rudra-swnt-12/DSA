#include <iostream>
#include <string>
#include <unordered_map>

using namespace std;

class Solution {
public:
    bool isAnagram(string s, string t) {
        unordered_map<char, int> freq1;
        unordered_map<char, int> freq2;

        // Write your logic here
        for (int i = 0; i < s.size(); i++){
            freq1[s[i]]++;
        }
        for (int j = 0; j < t.size(); j++){
            freq2[t[j]]++;
        }
        return freq1 == freq2;
    }
};

int main() {
    Solution obj;

    string s = "anagram";
    string t = "nagaram";

    cout << boolalpha << obj.isAnagram(s, t);

    return 0;
}
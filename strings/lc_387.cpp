#include <iostream>
#include <string>
#include <unordered_map>

using namespace std;

class Solution {
public:
    int firstUniqChar(string s) {
        // Write your logic here
        unordered_map<char, int> freq;

        for (int i = 0; i < s.size(); i++){
            freq[s[i]]++;
        }
        for (int i = 0; i < s.size(); i++){
            if(freq[s[i]] == 1){
                return i;
            }
        }
        return -1;
    }
};

int main() {
    Solution obj;
    string s = "loveleetcode";

    cout << obj.firstUniqChar(s);

    return 0;
}
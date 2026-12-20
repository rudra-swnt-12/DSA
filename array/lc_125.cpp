#include <iostream>
#include <string>
#include <cctype>

using namespace std;

class Solution {
public:
    bool isPalindrome(string s) {
        int n = s.size();
        int left = 0;
        int right = n - 1;

        while (left < right){
            // Skip non-alphanumeric characters on the left
            if (!isalnum(s[left])) {
                left++;
                continue;
            }
            // Skip non-alphanumeric characters on the right
            if (!isalnum(s[right])) {
                right--;
                continue;
            }
            if (tolower(s[left]) != tolower(s[right])){
                return false;
            }
            left ++;
            right --;
        }
        return true;
    }
};

int main() {
    string s = "A man, a plan, a canal: Panama";
    Solution obj;
    cout << boolalpha << obj.isPalindrome(s);

    return 0;
}
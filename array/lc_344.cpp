#include <iostream>
#include <vector>

using namespace std;

class Solution {
public:
    void reverseString(vector<char>& s)  {
        int n = s.size();
        int left = 0;
        int right = n - 1;

        while(left < right){
            // shift strings l to r and r to l
            swap(s[left], s[right]);
            left ++;
            right --;
        }
    }
};

int main() {
    vector<char> s = {'h', 'e', 'l', 'l', 'o'};

    Solution obj;
    obj.reverseString(s);

    for (char c : s) {
        cout << c << " ";
    }

    return 0;
}
#include <iostream>
#include <vector>

using namespace std;
class Solution {
public:
    int revDigit(int n) {
        // Extract Last Digit
        int rev = 0;
        if (n == 0) return 0;
        while (n!= 0){
            int lastDigit = n % 10;
            rev *= 10;
            rev += lastDigit;
            n /= 10;
        }
        return rev;
    }
};

int main() {
    Solution obj;
    cout << obj.revDigit(5831);

    return 0;
}
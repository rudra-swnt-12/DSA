#include <iostream>
#include <vector>

using namespace std;
class Solution {
public:
    int revDigit(int n) {
        int rev = 0;
        if (n == 0) return 0;
        while (n!= 0){
            int lastDigit = n % 10;
            // Positive overflow check
            if (rev > INT_MAX / 10 ||
                (rev == INT_MAX / 10 && lastDigit > 7)) {
                return 0;
            }
            // Negative overflow check
            if (rev < INT_MIN / 10 ||
                (rev == INT_MIN / 10 && lastDigit < -8)) {
                return 0;
            }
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
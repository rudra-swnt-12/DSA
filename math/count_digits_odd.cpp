#include <iostream>
#include <vector>

using namespace std;
class Solution {
public:
    int countDigit(int n) {
        int count = 0;
        if (n == 0) return 0;
        while (n!= 0){
            if (n % 2 != 0) {
                n /= 10;
                count++;
            } else {
                n /= 10;
            }
        }
        return count;
    }
};

int main() {
    Solution obj;
    cout << obj.countDigit(5831);

    return 0;
}
#include <iostream>
#include <vector>

using namespace std;
class Solution {
public:
    int countDigit(int n) {
        int count = 0;
        if (n == 0) return 1;
        while (n!= 0){
            n /= 10;
            count++;
        }
        return count;
    }
};

int main() {
    Solution obj;
    cout << obj.countDigit(5832);

    return 0;
}
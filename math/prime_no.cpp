#include <iostream>
#include <vector>

using namespace std;
class Solution {
public:
    int prime(int n) {
        if (n <= 1) return 0;
        for (int i = 2; i*i <= n; i++){
            if (n % i == 0) return 0;
        }
        return 1;
    }
};

int main() {
    Solution obj;
    cout << obj.prime(5831);

    return 0;
}
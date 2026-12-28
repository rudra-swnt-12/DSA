#include <iostream>
#include <vector>

using namespace std;
class Solution {
public:
    int countPrimes(int n) {
        int count = 0;
        if (n <= 2) {
            return 0;
        }

        vector<bool> isPrime(n, true);
        isPrime[0] = false;
        isPrime[1] = false;

        for (int p = 2; p < n; p++) {
            if (isPrime[p] == true) {
                for (int i = p * 2; i < n; i += p) {
                    isPrime[i] = false;
                }
            }
        }

        // Stage 3: Counting
        // Write your logic here
        for (int i = 0; i < isPrime.size(); i++ ){
            if (isPrime[i] == true){
                count ++;
            }
        }
        return count;
    }
};

int main() {
    Solution obj;
    cout << obj.countPrimes(5831);

    return 0;
}
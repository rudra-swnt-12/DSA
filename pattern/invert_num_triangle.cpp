#include <iostream>
#include <vector>

using namespace std;

class Solution {
public:
    void pattern3(int n) {
        int i = 0;
        // n = 4;
        int k = 1;
        for(i=0; i<n; i++){
            for(int j=1; j<n-i; j++){
                cout << j << " ";
            }
            cout << endl;
        };
    }
};

int main() {
    Solution obj;
    obj.pattern3(5);

    return 0;
}
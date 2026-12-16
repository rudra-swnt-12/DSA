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
            for(int j=0; j<i+1; j++){
                cout << k << " ";
            }
            cout << endl;
            k++;
        };
    }
};

int main() {
    Solution obj;
    obj.pattern3(4);

    return 0;
}
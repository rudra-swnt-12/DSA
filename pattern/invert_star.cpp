#include <iostream>
#include <vector>

using namespace std;

// Required assistance due to the fact that I did not think of indexes and was focused on other variables
class Solution {
public:
    void pattern2(int n) {
        int i = 0;
        n = 4;
        for(i=0; i<n; i++){
            for(int j=0; j<n-i; j++){
                cout << "*" << " ";
            }
            cout << endl;
        };
    }
};

int main() {
    Solution obj;
    obj.pattern2(4);

    return 0;
}
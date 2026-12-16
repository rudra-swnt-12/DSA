#include <iostream>
#include <vector>

using namespace std;

class Solution {
public:
    void pattern1(int n) {
        int i = 0;
        for(i=0; i<n; i++){
            for(int j=0; j<n; j++){
                cout << "*" << " ";
            }
            cout << endl;
        };
    }
};

int main() {
    Solution obj;
    obj.pattern1(4);

    return 0;
}
#include <iostream>
#include <vector>

using namespace std;

class Solution {
public:
    void pattern2(int n) {
        int i = 0;
        int j = 0;
        n = 4;
        for(i=0; i<n; i++){
            for(j=0; j<n-i-1; j++){
                cout << " ";
            }
            for(j=0; j<2*i+1; j++){
                cout << "*";
            }
            for(j=0; j<n-i-1; j++){
                cout << " ";
            }
            cout << endl;
        }
        for(i=0; i<n; i++){
            for(j=0; j<i; j++){
                cout << " ";
            }
            for(j=0; j<2*n-2*i-1; j++){
                cout << "*";
            }
            for(j=0; j<i; j++){
                cout << " ";
            }
            cout << endl;
        }
    };
};

int main() {
    Solution obj;
    obj.pattern2(4);

    return 0;
}
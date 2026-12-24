#include <iostream>
#include <vector>
#include <unordered_map>
#include <unordered_set>
using namespace std;

class Solution {
public:
    bool uniqueOccurrences(vector<int>& arr) {
        // Write your solution here
        unordered_set<int> seen;
        unordered_map<int, int> freq;

        for(int i = 0; i < arr.size(); i++){
            freq[arr[i]]++;
        }
        for(auto entry: freq){
            if(seen.count(entry.second)){
                return false;
            }
            seen.insert(entry.second);
        }
        return true;
    }
};

int main() {
    Solution obj;
    vector<int> arr = {1, 2, 2, 1, 1, 3};

    cout << boolalpha << obj.uniqueOccurrences(arr);

    return 0;
}
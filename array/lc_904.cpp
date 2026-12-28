#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        // trees are represented as 'fruits' where fruits[i] is the type of fruit the ith tree produces.
        // Write your solution here
        // int right = 0;
        int left = 0;
        int maxLength = 0;
        unordered_map<int, int> freq;

        for(int right = 0; right < fruits.size(); right++){
            
            // update freq: while only 2 freq elements exist, expand
            freq[fruits[right]]++;
            

            // window validity, if '2 types of fruits are present', then right++
            while(freq.size() > 2){
                freq[fruits[left]]--;
                if(freq[fruits[left]] == 0){
                    freq.erase(fruits[left]);
                }
                left++;
            }
            int length = right - left + 1;

            // shrink if invalid; when there are 3 types of fruits
            // while(freq.size() != 2){
            //     freq[left]--;
            //     left++;
            // }

            //update max length
            if(length > maxLength){
                maxLength = length;
            }
        }
        return maxLength;


    }
};

int main() {
    Solution sol;

    vector<int> fruits = {1, 2, 3, 2, 2};

    cout << sol.totalFruit(fruits);

    return 0;
}
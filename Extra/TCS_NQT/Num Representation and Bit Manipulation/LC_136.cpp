#include<bits/stdc++.h>	
using namespace std;

class Solution {    // 136. Single Number
public:
    int singleNumber(vector<int>& nums) {
    // optimal:     t = n   s = 1
    // [Each XOR operation (^) takes O(1) time]
        int x = 0;  // DON'T name "xor"
        for(int num:nums){
            x ^= num;
        }

        return x;
    }
};

int main(){
    Solution sol;
    vector<int> nums = {4,1,2,1,2}; // Output: 4
    cout << sol.singleNumber(nums) << endl;
    return 0;
}

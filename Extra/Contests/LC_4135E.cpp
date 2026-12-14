#include<bits/stdc++.h>
using namespace std;

class Solution {    // 4139. Longest Subsequence With Prime Differences I
public:
    int longestGoodSubsequence(vector<int>& nums) {
    // my-way: contest
        int n = nums.size();

        int trackIdx = 0;
        int cnt = 0;   // (stores count of indices)
        while(trackIdx < n){
            cnt++;
            trackIdx += 2;  // *U* assume a diff. of "2" (which is a prime)
        }

        return cnt;
    }
};

int main(){
    Solution sol;
    vector<int> nums = {5,20,11};   // Output: 2
    int ans = sol.longestGoodSubsequence(nums);
    cout << ans << endl;
    return 0;
}
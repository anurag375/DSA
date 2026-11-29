#include<bits/stdc++.h>
using namespace std;

class Solution {    // 4125. Find the Mirror Exception
// my-way: (contest)  t=2n=n  s=n
    int reverseNum(int num){  // helper..
        int rev = 0;
        while(num > 0){
            int rem = num % 10;
            rev = rev*10 + rem;
            num /= 10;
        }
        return rev;
    }
    
public:
    int findMirrorException(vector<int>& nums) {
        int n = nums.size();
        unordered_map<int,int> mp;  // {num, random no.(1)}

        // 1> store in map:
        for(int i=0; i<n; i++){
            mp[nums[i]] = 1;
        }

        // 2> check if mirror is present:
        for(int i=0; i<n; i++){
            int rev = reverseNum(nums[i]);
            if(mp[rev] == 0) return nums[i];  // *U* reverse not present
        }

        return -1;  // default answer -> no mirror found
    }
};

int main(){
    Solution sol;
    vector<int> nums = {19,18,18,18,91};    // Output: 18
    cout << sol.findMirrorException(nums) << endl;
    return 0;
}
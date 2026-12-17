#include<bits/stdc++.h>	
using namespace std;

class Solution {    // GFG: https://www.geeksforgeeks.org/problems/check-whether-k-th-bit-is-set-or-not-1587115620/1
    // set: return true 
    // unset: return false
  public:
    bool checkKthBit(int n, int k) {
    // (using left shift):
        if((n & (1 << k)) == 0) return false;   // *U*
        return true;
    }
};

int main(){
    Solution sol;
    int n = 4, k = 0;   // Output: false;
    cout << sol.checkKthBit(n, k) << endl;
    return 0;
}


    // (using right shift): 
        // if(((n >> k) & 1) == 0) return false;   // *U*
        // return true;
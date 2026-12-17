#include<bits/stdc++.h> 
using namespace std;

class Solution {    // 231. Power of Two
public:
    bool isPowerOfTwo(int n) {
        // (striver + gpt) bitwise: **U**   [tricky]

        // ** handle edge case: 0 [otherwise it will return "true"]

        if(n > 0 && (n & (n-1)) == 0) return true;   // *U* be careful for precedence issue
        return false;
    }
};

int main(){
    Solution sol;
    int n = 16;     // Output: true
    // int n = 15;     // Output: false
    cout << sol.isPowerOfTwo(n) << endl;
    return 0;
}


// EASY to understand:
    // brute (my-way + gpt):
        // long long powOf2 = 1;   // *U* "int" will overflow at: 2 power 31
        // while(powOf2 <= n){
        //     if(powOf2 == n) return true;
        //     powOf2 *= 2;
        // }

        // return false;


    // brute (striver):
        // 1.convert "n" into binary.
        // 2.count no. of 1's
        // 3.
            // if(cnt == 1) => TRUE
            // else => FALSE
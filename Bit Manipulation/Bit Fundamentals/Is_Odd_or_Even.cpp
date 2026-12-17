#include<bits/stdc++.h>
using namespace std;

class Solution {    // GFG: https://www.geeksforgeeks.org/problems/odd-or-even3618/1
  public:
    bool isEven(int n) {
        // striver (bitwise operator):
        if((n & 1) == 1) return false; // Odd check (take care of precedence)
        
        return true;
    }
};

int main(){
    Solution sol;
    int n = 15; // Output: false
    cout << sol.isEven(n) << endl;
    return 0;
}
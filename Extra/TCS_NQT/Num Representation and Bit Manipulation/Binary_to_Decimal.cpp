#include<bits/stdc++.h>
using namespace std;

class Solution {    // GFG: https://www.geeksforgeeks.org/problems/binary-number-to-decimal-number3525/1
  public:
    int binaryToDecimal(string& b) {
    // striver way:     t=size(b)     s=1
        int len = b.size();
        int powOf2 = 1;
        int ans = 0;
        
        for(int i=len-1; i>=0; i--){
            if(b[i] == '1') ans += powOf2;  // **U**
            // else ans += 0;
            powOf2 *= 2;
        }
        
        return ans;
    }
};

int main(){
    Solution sol;
    string n = "1010";     // Output: 10
    cout << sol.binaryToDecimal(n) << endl;
    return 0;
}


    // my-way:  use of "pow()" is NOT recommended (as it returns double) and also "int" may not work for large binary numbers (try: n=12)
        // int n = b.size();
        // int ans = 0;

        // for(int i=0; i<n; i++){
        //     ans = ans + (b[i] - '0') * int( pow(2, n-1 -i) );   // char to int and double to int
        // }
        // return ans;
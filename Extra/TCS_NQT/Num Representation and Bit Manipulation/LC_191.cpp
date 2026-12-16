#include<bits/stdc++.h>	
using namespace std;

class Solution {    // 191. Number of 1 Bits
public:
    int hammingWeight(int n) {
    // my-way:
        // [modified decimal to binary conversion]
        // string joinRem = "";
        int cnt = 0;

        while(n > 0){
            int rem = n % 2;
            if(rem == 1) cnt++;     // just count the 1's 
            // joinRem += to_string(rem);
            n /= 2;
        }

        return cnt;
    }
};

int main(){
    Solution sol;
    int n = 11; // (1011) Output: 3
    cout << sol.hammingWeight(n) << endl;
    return 0;
}
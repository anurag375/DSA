#include<bits/stdc++.h>	// TUF: Replace All Zeros With Ones
using namespace std;

class Solution {
public:
    int replaceZerosWithOnes(int N) {
    // my-way + gpt:
        int temp = N;
        int newN = 0;

        // 1> extract and replace:
        while(temp > 0){
            int rem = temp % 10;
            newN = newN*10 + ((rem == 0) ? 1 : rem);  // **U** ternary; always use brackets (else precedence issue can occur)
            temp /= 10;
        }

        // 2> reverse:
        int rev = 0;
        while(newN > 0){
            int rem = newN % 10;
            rev = rev*10 + rem;
            newN /= 10;
        }    

        return rev;
    }
};

int main(){
    Solution sol;
    int N = 102003; // Output: 112113
    cout << sol.replaceZerosWithOnes(N) << endl;
    return 0;
}
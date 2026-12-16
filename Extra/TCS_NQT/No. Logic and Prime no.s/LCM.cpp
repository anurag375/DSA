#include<bits/stdc++.h>
using namespace std;

class Solution {    // TUF: LCM of Two Numbers
// modified Euclidean algo:

    int helper(int a, int b){   // Euclidean algo
        while(b > 0){
            int rem = a % b;
            a = b;
            b = rem;
        }
        return a;
    }
public:
    int LCM(int n1,int n2) {
        return (n1 * n2)/helper(n1, n2);
    }
};

int main(){
    Solution sol;
    int n1=4, n2=6;   // Output: 12;
    cout << sol.LCM(n1, n2) << endl;
    return 0;
}


    // brute (my-way):
        // for(int i=max(n1, n2); i<=n1*n2; i++){
        //     if(i%n1 == 0 && i%n2 == 0) return i;
        // }
        // return -1;
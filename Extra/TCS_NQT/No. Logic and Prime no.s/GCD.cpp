#include<bits/stdc++.h>
using namespace std;

class Solution {    // TUF: GCD of Two Numbers
public:
    int GCD(int n1,int n2) {
        int ans = 1;
        for(int i=1; i<=min(n1, n2); i++){
            if(n1%i == 0 && n2%i == 0) ans = i;
        }
        return ans;
    }
};

int main(){
    Solution sol;
    int n1=4, n2=6;   // Output: 2;
    cout << sol.GCD(n1, n2) << endl;
    return 0;
}
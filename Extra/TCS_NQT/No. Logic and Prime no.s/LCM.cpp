#include<bits/stdc++.h>
using namespace std;

class Solution {    // TUF: LCM of Two Numbers
public:
    int GCD(int n1,int n2) {
        for(int i=max(n1, n2); i<=n1*n2; i++){
            if(i%n1 == 0 && i%n2 == 0) 
                return i;
        }
        return -1;
    }
};

int main(){
    Solution sol;
    int n1=4, n2=6;   // Output: 12;
    cout << sol.GCD(n1, n2) << endl;
    return 0;
}
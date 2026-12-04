#include<bits/stdc++.h>
using namespace std;

class Solution {    // 3884. First Matching Character From Both Ends
public:
    int firstMatchingIndex(string s) {
    // my-way:  t=n     s=1;
        int n = s.size();
        for(int i=0; i<n; i++){
            if(s[i] == s[n-i-1]) return i;
        }

        return -1;
    }
};

int main(){
    Solution sol;
    string s = "abcacbd";   // Output: 1
    cout << sol.firstMatchingIndex(s) << endl;
    return 0;
}
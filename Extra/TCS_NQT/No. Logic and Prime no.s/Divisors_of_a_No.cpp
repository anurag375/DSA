#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> divisors(int n) {
    // optimal: gpt
        vector<int> ans;
        for(int i=1; i*i<=n; i++){  // **U** NOT i<=n/2
            if(n % i == 0){
                ans.push_back(i);

                if(i != n/i){
                    ans.push_back(n/i);
                }
            }
        }
        
        sort(ans.begin(), ans.end());   // *U*
        return ans;
    }
};

int main(){
    Solution sol;
    int n = 8;  // Output: [1,2,4,8]
    vector<int> ans = sol.divisors(n);

    for(int num:ans){
        cout << num << " ";
    }
    return 0;
}

    // brute:
        // vector<int> ans;

        // for(int i=1; i<=n; i++){
        //     if(n % i == 0){
        //         ans.push_back(i);
        //     }
        // }
        // return ans;
#include<bits/stdc++.h>	
using namespace std;

class Solution{     // TUF: Print all primes till N
// my-way:
    bool isPrime(int num){
        if(num <= 1) return false;

        for(int i=2; i*i<=num; i++){
            if(num % i == 0) return false;
        }
        return true;
    }

public:
    vector<int> primeTillN(int n){
        vector<int> ans;
        for(int i=2; i<=n; i++){
            if(isPrime(i)) ans.push_back(i);
        }

        return ans;
    }
};

int main(){
    Solution sol;
    int n = 7;  // Output : [2, 3, 5, 7]
    vector<int> ans = sol.primeTillN(n);
    for(int num:ans){
        cout << num << " ";
    }
    return 0;
}
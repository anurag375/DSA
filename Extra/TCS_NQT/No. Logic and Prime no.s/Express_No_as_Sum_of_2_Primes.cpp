#include<bits/stdc++.h>
using namespace std;

class Solution {    // TUF: Express Number as Sum of Two Primes
// I have started from mid values; [it can also be solved by traversing from 1 to n, or vice versa]

// my-way + gpt:    t = n/2 + sqrt(n) = n*sqrt(n)       s = 1
    bool isPrime(int n){
        if(n == 1) return false;

        for(int i=2; i<=sqrt(n); i++){   // or i*i<=n or i<n
            if(n % i == 0) return false;
        }
        return true;
    }

public:
    bool isSumOfTwoPrimes(int n) {
        int a = n / 2;  // "a" can be smaller if "n" is odd
        int b = n - a;

        while(a < n && b > 0){
            if(isPrime(a) && isPrime(b)) return true;
            a++;
            b--;
        }

        return false;
    }
};

int main(){
    Solution sol;
    int n = 74; // Output: true
    cout << sol.isSumOfTwoPrimes(n) << endl;
    return 0;
}

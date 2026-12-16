#include<bits/stdc++.h>	
using namespace std;

class Solution {    // 507. Perfect Number
public:
    bool checkPerfectNumber(int num) {
    // my-way: t=n/2      s=1
        int sum = 0;
        for(int i=1; i<=num/2; i++){    // *
            if(num % i == 0) sum += i;
        }

        return (sum == num);
    }
};

int main(){
    Solution sol;
    int num = 28;   // Output: true
    cout << sol.checkPerfectNumber(num) << endl;
    return 0;
}
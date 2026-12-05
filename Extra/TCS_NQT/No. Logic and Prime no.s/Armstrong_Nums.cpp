#include<bits/stdc++.h>
using namespace std;

class Solution {    // Armstrong Number:   GFG: https://www.geeksforgeeks.org/problems/armstrong-numbers2727/1
  public:
    bool armstrongNumber(int n) {
        // my-way:  t=digit count   s=1
        
        // 1> find no.of digits:
        int temp = n;
        int len = 0;
        while(temp > 0){
            // int rem = temp % 10;
            len++;
            temp /= 10;
        }
        
        // 2> calculate:
        temp = n;
        int sum = 0;
        while(temp > 0){
            int rem = temp % 10;

            // sum += pow(rem, len);    // *U* "pow" returns in double => can cause incorrect result
            // or...
            int power = 1;
            for(int i=0; i<len; i++) power *= rem;
            sum += power;

            temp /= 10;
        }
        
        // 3> check:
        return (sum == n);
    }
};

int main(){
    Solution sol;
    int n = 153;   // Output: 1 (True)
    cout << sol.armstrongNumber(n) << endl;
    return 0;
}
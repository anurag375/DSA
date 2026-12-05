#include<bits/stdc++.h>
using namespace std;

class Solution {    // Strong Number:   GFG: https://www.geeksforgeeks.org/problems/strong-numbers4336/1
  public:
  public:
    bool isStrong(int n) {
        // my-way:  t=digit count   s=1
        int temp = n;
        int sum = 0;
        
        while(temp > 0){
            int rem = temp % 10;
            
            // find fact.:
            int fact = 1;
            for(int i=rem; i>=1; i--) fact *= i;
            
            sum += fact;
            temp /=10;
        }
        
        return sum == n;
    }
};

int main(){
    Solution sol;
    int n = 145;   // Output: 1 (True)
    cout << sol.isStrong(n) << endl;
    return 0;
}
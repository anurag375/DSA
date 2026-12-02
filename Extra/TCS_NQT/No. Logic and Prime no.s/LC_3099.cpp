#include<bits/stdc++.h>
using namespace std;

class Solution {    // 3099. Harshad Number
public:
    int sumOfTheDigitsOfHarshadNumber(int x) {
    // my-way:  t=n     s=1
        int temp = x;
        int sum = 0;
        while(temp > 0){
            int rem = temp % 10;
            sum += rem;
            temp /= 10;
        }

        return (x % sum == 0)? sum : -1;
    }
};

int main(){
    Solution sol;
    int x = 18;   // Output: 9
    cout << sol.sumOfTheDigitsOfHarshadNumber(x) << endl;
    return 0;
}
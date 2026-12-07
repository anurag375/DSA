#include<bits/stdc++.h>
using namespace std;

class Solution {    // TUF: Check if a Large Number is Divisible by 9
public:
    bool isDivisibleBy9(const string& s) {
        // Your code goes here
        int sum = 0;
        for(char numChr:s){
            sum += numChr - '0';
        }

        return (sum % 9 == 0);
    }
};

int main(){
    Solution sol;
    string s = "234567876799333";   // cann't be stored in any numeric data type    // Output: False
    cout << sol.isDivisibleBy9(s) << endl;
    return 0;
}
#include<bits/stdc++.h>
using namespace std;

class Solution {    // 9. Palindrome Number
public:
    bool isPalindrome(int x) {
    // my-way:  t=no. of digits     s=1
        if(x < 0) return false;

        int temp = x;
        int revX = 0;
        while(temp > 0){
            int rem = temp % 10;
            revX = revX*10 + rem;
            temp /= 10; 
        }
        return (revX == x);

    }
};

int main(){
    Solution sol;
    int x = 121;   // Output: true
    cout << boolalpha << sol.isPalindrome(x) << endl;
    return 0;
}
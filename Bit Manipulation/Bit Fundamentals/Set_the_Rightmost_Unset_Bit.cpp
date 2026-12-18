#include<bits/stdc++.h>
using namespace std;

class Solution {    // GFG: https://www.geeksforgeeks.org/problems/set-the-rightmost-unset-bit4436/1
  public:
    int setBit(int n) {
    // my-way: n OR (n+1):  
        return (n | (n+1));     // **U**
    }
};

int main(){
    Solution sol;
    int n = 12;     // = 1100 => 1101 = 13 (Output)

    cout << sol.setBit(n) << endl;
    return 0;
}
#include<bits/stdc++.h>	//#include<iostream>
using namespace std;

class Solution {    // GFG: https://www.geeksforgeeks.org/problems/decimal-to-binary-1587115620/1
  public:
    string decToBinary(int n) {
    // modified striver:   t = log n (base 2)       s = log n (base 2) 
        // 1>  
        string joinRem = ""; // joined remainders
        while(n > 0){
            if(n % 2 == 1) joinRem += '1';
            else joinRem += '0';
            n /= 2;
        }

        // 2> reverse:
        reverse(joinRem.begin(), joinRem.end());
        return joinRem;
    }
};

int main(){
    Solution sol;
    int n = 10;     // Output: 1010
    cout << sol.decToBinary(n) << endl;
    return 0;
}


    // my-way:  (ONLY loop is diff.)
        // while(n > 0){
        //     int rem = n % 2;
        //     joinRemainders += to_string(rem);
        //     n /= 2;
        // }
        
#include<bits/stdc++.h>
using namespace std;

class Solution {    // TUF: Swap Two Numbers
public:
    void swap(int &a, int &b) {
    // using bitwise:
        a = a ^ b;
        b = a ^ b;  // (equals "a")
        a = a ^ b;  // (equals "b")

    }
};

int main(){
    Solution sol;
    int a = 5, b = 10;  // Output: a=10, b=5
    sol.swap(a, b);

    cout << a << " " << b << endl;
    return 0;
}

    // brute:
        // int temp = a;
        // a = b;
        // b = temp;
#include<bits/stdc++.h>
using namespace std;

class Solution {    // TUF: Add Two Fractions

    long long gcd(long long a, long long b){    // helper: Euclidean Algorithm
        while(b != 0){
            long long rem = a % b;
            a = b;
            b = rem;
        }
        return a;
    }

public:
    string addFractions(string frac1, string frac2) {
       // Your code goes here
       int x1 = frac1.find('/'); 
       int x2 = frac2.find('/'); 

       int a = stoi(frac1.substr(0, x1));
       int b = stoi(frac1.substr(x1 + 1));   // extracts everything after '/'

       int c = stoi(frac2.substr(0, x2));
       int d = stoi(frac2.substr(x2 + 1));

        long long top = a*d + b*c;
        long long bottom = b*d;

        long long g = gcd(top, bottom); // **U**

       string ans = "";
       top /= g;    // *
       bottom /= g; // *

       ans = to_string(top) + "/" + to_string(bottom);

        return ans;
    }
};

int main(){
    Solution sol;
    string frac1 = "5/2";
    string frac2 = "1/2";
    cout << sol.addFractions(frac1, frac2) << endl;     // Output: 3/1
    return 0;
}
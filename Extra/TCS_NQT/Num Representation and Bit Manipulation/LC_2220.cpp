#include<bits/stdc++.h>
using namespace std;

class Solution {    // 2220. Minimum Bit Flips to Convert Number
public:
    int minBitFlips(int start, int goal) {
    // optimal (modified striver):      s=1
        // 1> xor:
        int x = start ^ goal;

        // 2> count 1's (odds):     => T.C = log(start ^ goal) base 2   => MORE optimized
        int cnt = 0;
        while(x > 0){
            int rem = x % 2;

            // if(rem == 1) cnt++;  // checks 1
                // or..
            if(rem & 1 == 1) cnt++; // checks odd no.
                // or..
            // cnt += (rem & 1);    // either 0 or 1

            x /= 2;
        }

        // // 2> (striver way):     => T.C = O(31)      => LESS optimized
        // int cnt = 0;
        // for(int i=0; i<=31; i++){
        //     if((x & (1 << i)) != 0) cnt++;
        // }

        return cnt;
    }
};

int main(){
    Solution sol;
    int start = 10, goal = 7;   // Output: 3
    cout << sol.minBitFlips(start, goal) << endl;
    return 0;
}

// =========== =========== ===========


// // my-way (modified striver): [Large code..]
//     string decToBin(int n){   // helper
//         if(n == 0) return "0";  // *U* edge case

//         string joinRemainder = "";
//         while(n > 0){
//             int rem = n % 2;
//             joinRemainder += to_string(rem);
//             n /= 2;
//         }
//         reverse(joinRemainder.begin(), joinRemainder.end());
//         return joinRemainder;
//     }

// public:
//     int minBitFlips(int start, int goal) {
//         int x = 0;    // xor default: 0     [don't name as "xor"]
//         x = start ^ goal;
//         string bin = decToBin(x);

//         int cnt = 0;
//         for(char ch:bin){
//             if(ch == '1') cnt++;
//         }

//         return cnt;
//     }


// =========== =========== ===========


// // my-way + gpt:     [Large code..]
//     string decToBin(int n){   // helper
//         if(n == 0) return "0";  // *U* edge case

//         string joinRemainder = "";
//         while(n > 0){
//             int rem = n % 2;
//             joinRemainder += to_string(rem);
//             n /= 2;
//         }
//         reverse(joinRemainder.begin(), joinRemainder.end());
//         return joinRemainder;
//     }

// public:
//     int minBitFlips(int start, int goal) {
//         // 1> convert decimal to binary:
//         string decimal1 = decToBin(start);
//         string decimal2 = decToBin(goal);
//         // cout << "d1 : " << decimal1 << endl;
//         // cout << "d2 : " << decimal2 << endl;

//         // 2> compare both bit-by-bit:  [from right to left]
//         int idx1 = decimal1.size() - 1;
//         int idx2 = decimal2.size() - 1;
//         int cnt = 0;

//         while(idx1 >= 0 && idx2 >= 0){
//             if(decimal1[idx1] != decimal2[idx2]) cnt++;
//             idx1--;
//             idx2--;
//         }

//         // (consider the remaining bits in left side)
//         while(idx1 >= 0){
//             if(decimal1[idx1] == '1')   // * (char comparinson)
//                 cnt++;      // *U* for extra bits in left, count only the 1's
//             idx1--;
//         }
//         while(idx2 >= 0){
//             if(decimal2[idx2] == '1')
//                 cnt++;       // *U*
//             idx2--;
//         }

//         return cnt;
//     }
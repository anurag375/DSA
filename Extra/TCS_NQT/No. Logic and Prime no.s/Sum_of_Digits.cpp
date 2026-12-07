#include<bits/stdc++.h>
using namespace std;

class Solution{     // TUF: Sum of Digits in a Given Number
    int countDigits(int temp){  // helper
        int cnt = 0;
        while(temp > 0){
            cnt++;
            temp /= 10;
        }
        return cnt;
    }
   
    int sumDigits(int temp){    // helper
        int sum = 0;
        while(temp > 0){
            int rem = temp % 10;
            sum += rem;
            temp /= 10;
        }
        return sum;
    }

public:
	int addDigits(int num){
        if(num >= 0 && num <= 9) return num; // single digit

        int temp = num;
        int cnt = countDigits(temp);
        while(cnt != 1){
            temp = sumDigits(temp);

            cnt = countDigits(temp);
        }

        return temp;
	}
};

int main(){
    Solution sol;
    int num = 529;   // Output: 7
    cout << sol.addDigits(num) << endl;
    return 0;
}
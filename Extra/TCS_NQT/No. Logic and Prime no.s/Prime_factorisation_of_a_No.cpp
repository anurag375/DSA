#include<bits/stdc++.h>	//#include<iostream>
using namespace std;

class Solution{     // TUF: Prime factorisation of a Number
    public:
        vector<vector<int>> primeFactors(vector<int>& queries){
        // gpt easy:
            vector<vector<int>> ans;

            for(int n:queries){
                vector<int> temp;
                for(int i=2; i<=sqrt(n); i++){  // **U** "n" is variable
                    while(n % i == 0){     // divisible
                        temp.push_back(i);
                        n /= i;
                    }
                }
                if(n > 1) temp.push_back(n);    // ***U*** catches the last prime no. in every set (2, 3, etc..)

                ans.push_back(temp);
            }
            return ans;
        }
};

int main(){
    Solution sol;
    vector<int> queries = {2, 3, 4, 5, 6, 35, 60};   // Output: [ [2], [3], [2, 2], [5], [2, 3], [5,7], [2,2,3,5] ]
    vector<vector<int>> ans = sol.primeFactors(queries);

    for(vector<int> sub:ans){
        for(int num:sub){
            cout << num << " ";
        }
        cout << endl;
    }
    return 0;
}
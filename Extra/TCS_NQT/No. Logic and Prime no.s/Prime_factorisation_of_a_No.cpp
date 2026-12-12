#include<bits/stdc++.h>	//#include<iostream>
using namespace std;

class Solution{     // TUF: Prime factorisation of a Number
    public:
        vector<vector<int>> primeFactors(vector<int>& queries){
            // gpt easy:
            vector<vector<int>> ans;

            for(int n:queries){
                vector<int> temp;
                for(int i=2; i<=sqrt(n); i++){ 
                    while(n % i == 0){     // divisible
                        temp.push_back(i);
                        n /= i;
                      }
                }
                if(n > 1) temp.push_back(n);    // catches 2, 3

                ans.push_back(temp);
            }
            return ans;
        }
};

int main(){
    Solution sol;
    vector<int> queries = {2, 3, 4, 5, 6};   // Output: [ [2], [3], [2, 2], [5], [2, 3] ]
    vector<vector<int>> ans = sol.primeFactors(queries);
    return 0;
}
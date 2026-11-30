#include<bits/stdc++.h>
using namespace std;

class Solution {    // 912. Sort an Array

    void merge(vector<int>& nums, int left, int mid, int right){
    // my-way (brute): (merge sort)  t=n log(n)  s=n
        vector<int> temp;
        int i = left;
        int j = mid + 1;

        while(i<=mid && j<=right){
            if(nums[i] < nums[j]){
                temp.push_back(nums[i++]);
            }
            else{
                temp.push_back(nums[j++]);
            }
        }        

        while(i<=mid){
            temp.push_back(nums[i++]);
        }        
        while(j<=right){
            temp.push_back(nums[j++]);
        } 

        for(int i=0; i<temp.size(); i++){
            nums[left+i] = temp[i];
        }       
    }

    void mergesort(vector<int>& nums, int left, int right){
        if(left >= right) return;   // **U** No ">", otherwise infinite recursion occurs
        int mid = (left + right)/2;

        // divide:
        mergesort(nums, left, mid);
        mergesort(nums, mid+1, right);

        // merge:
        merge(nums, left, mid, right);
    }

public:
    vector<int> sortArray(vector<int>& nums) {
        mergesort(nums, 0, nums.size()-1);

        return nums;
    }
};

int main(){
    Solution sol;
    vector<int> nums = {5,2,3,1};   // Output: [1,2,3,5]
    vector<int> sorted = sol.sortArray(nums);
    for(int num : sorted){
        cout << num << " ";
    }
    return 0;
}
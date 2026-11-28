#include<bits/stdc++.h>
using namespace std;

// Alex and Chrys are playing a game.
// given list of strings, :
// Alex removes odd no. of vowels from the string and Chrys removes even no. of vowels from the string.
// If the string becomes empty, the player who made the last move wins.
// Alex moves first. 
// If the string initially has no vowels, Chrys wins.
// If both players play optimally, return the winner of the game.

class Solution {
public:
    vector<string> countOfPairs(vector<string> s) {
        vector<string> ans;
        int n = s.size();

        for(int i=0; i<n; i++){
            string curr = s[i];
            int cntVowel = 0;

            for(char ch:curr){
                if(ch=='a' || ch=='e' || ch=='i' || ch=='o' || ch=='u') 
                    cntVowel++;
            }
            if(cntVowel==0) ans.push_back("Chrys");
            else ans.push_back("Alex");
        }
        return ans;
    }
};

int main(){
    Solution sol;
    vector<string> ans = sol.countOfPairs({"git", "consume", "some", "cpp"});   // expected: [Alex, Alex, Alex, Chrys]
    for(string str:ans) cout << str << " ";

    return 0;
}
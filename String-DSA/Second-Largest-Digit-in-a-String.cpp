// Leetcode
// 1796. Second Largest Digit in a String -> Easy

class Solution {
public:
    int secondHighest(string s) {
        string str = "";
        
        for(auto it : s){
            if(isdigit(it)){
                str.push_back(it);
            }
        }

        int firstMax = INT_MIN, secMax = -1;

        for(auto it : str){
            int val = it-'0';
            firstMax = max(val, firstMax);
        }

        for(auto it : str){
            int val = it-'0';
            if(val < firstMax){
                secMax = max(secMax, val);
            }
        }

        return secMax;
    }
};

// Leetcode
// 598. Range Addition II -> Easy

class Solution {
public:
    int maxCount(int m, int n, vector<vector<int>>& ops) {
        if(ops.size() == 0){
            return m*n;
        }
        
        int minRow = INT_MAX, minCol = INT_MAX;
    
        for(auto it : ops){
            minRow = min(minRow, it[0]);
            minCol = min(minCol, it[1]);
        }

        return (minRow*minCol);
    }
};

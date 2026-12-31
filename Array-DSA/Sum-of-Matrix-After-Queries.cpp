// Leetcode
// 2718. Sum of Matrix After Queries -> Med.

class Solution {
public:
    long long matrixSumQueries(int n, vector<vector<int>>& queries) {
        unordered_set<int>row, col;

        long long sum = 0;

        for(int i = queries.size()-1; i >= 0; i--){
            vector<int>it = queries[i];
            int type = it[0], idx = it[1], val = it[2];

            if(type == 0){
                if(row.count(idx))continue;

                sum += (long long)val * (n-col.size());
                row.insert(idx);
            }else{
                if(col.count(idx))continue;

                sum += (long long)val * (n-row.size());
                col.insert(idx);
            }
        }

        return sum;
    }
};

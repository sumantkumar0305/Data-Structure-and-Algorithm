// GFG
// Largest Prime Factor -> Med.

class Solution {
    bool isPrime(int n){
        for(int i = 2; i <= n/2; i++){
            if(n%i == 0)return false; 
        }

        return true;
    }
  public:
    int largestPrimeFactor(int n) {
        // code here
        int ans = -1;
        for(int i = 2; i <= n; i++){
            if(n%i == 0){
                if(isPrime(i))ans = max(ans, i);
            }
        } 

        return ans;
    }
};

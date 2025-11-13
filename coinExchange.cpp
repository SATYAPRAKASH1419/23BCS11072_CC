class Solution {
public:
    int coinChange(vector<int>& coins, int amount) {
        sort(coins.begin(),coins.end());
        vector<int> dp(amount+1);
        dp[0] = 0;
        for(int i = 1; i <= amount; i++){
            int mini = (int)1e9;
            for(int c : coins){
                if(c > i) break;
                mini = min(mini, dp[i - c] + 1);
            }
            dp[i] = mini;
        }

        return dp[amount] == (int)1e9 ? -1 : dp[amount];
    }
};
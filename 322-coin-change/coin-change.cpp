class Solution {
public:
    int solve(int ind , int amount ,vector<int>& coins,vector<vector<int>>&dp ){
        int n = coins.size();
        if(amount == 0) return 0 ;
        if(ind == n-1){
              if(amount >= 0){
                 if(amount % coins[ind] == 0) return amount/coins[ind];
                 else return 1e9;
              }
        }
        if(dp[ind][amount] != -2) return dp[ind][amount];
         int mini = 1e9;
         if(amount >= coins[ind])
           mini = min(mini , 1 + solve(ind,amount-coins[ind],coins,dp));

        mini = min(mini,solve(ind+1,amount,coins,dp));
        return dp[ind][amount] = mini;
    }
    int coinChange(vector<int>& coins, int amount) {
        int n = coins.size();
        vector<vector<int>>dp(n,vector<int>(amount+1,-2));
        int ans = solve(0,amount,coins,dp);
        return ans==1e9 ? -1 : ans;
    }
};
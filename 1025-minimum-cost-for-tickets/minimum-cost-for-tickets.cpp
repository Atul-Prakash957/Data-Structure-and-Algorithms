class Solution {
public:
    int solver(int ind, vector<int>& days, vector<int>& costs,vector<int>& dp) {

        if (ind >= days.size()) return 0;
        
        if(dp[ind] != -1) return dp[ind];

        int mini = 1e9;

        // 1-day pass
        mini = min(mini, costs[0] + solver(ind + 1, days, costs , dp));

        // 7-day pass
        int j = ind;
        while (j < days.size() && days[j] < days[ind] + 7) {
            j++;
        }

        mini = min(mini, costs[1] + solver(j, days, costs, dp));

        // 30-day pass
        j = ind;
        while (j < days.size() && days[j] < days[ind] + 30) {
            j++;
        }

        mini = min(mini, costs[2] + solver(j, days, costs , dp));

        return dp[ind] = mini;
    }

    int mincostTickets(vector<int>& days, vector<int>& costs) {
        int n = days.size();
        vector<int>dp(n,-1);
        return solver(0, days, costs,dp);
    }
};
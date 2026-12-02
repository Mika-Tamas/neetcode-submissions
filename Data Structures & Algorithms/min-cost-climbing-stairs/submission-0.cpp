class Solution {
public:
    int minCostClimbingStairs(vector<int>& cost) {
        int n = cost.size();
        if (!n) return 0;
        vector<int> dp(n+2);
        cost.push_back(0);
        dp[0] = 0;
        dp[1] = cost[0];
        for (int i = 1; i <= n; i++) {
            dp[i+1] = min(dp[i],dp[i-1]) + cost[i];
        }
        
        return dp[n+1];
    }
};

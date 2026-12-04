class Solution {
public:
    bool canPartition(vector<int>& nums) {
        int sm = accumulate(nums.begin(),nums.end(),0);
        if (sm % 2 == 1) return false;
        sm /= 2;

        vector<bool> dp(sm+1,false); 
        dp[0] = true;
        for (int i = 0; i < nums.size(); i++) {
            for (int j = sm; j >= nums[i]; j--) {
                dp[j] = dp[j] || dp[j - nums[i]];
            }
        }

        return dp[sm];
    }
};

class Solution {
public:
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int n = nums.size();
        vector<long long> pref_num(n + 1, 0);
        vector<long long> pref_cost(n + 1, 0);
        
        for (int i = 0; i < n; ++i) {
            pref_num[i + 1] = pref_num[i] + nums[i];
            pref_cost[i + 1] = pref_cost[i] + cost[i];
        }
        
        vector<long long> dp(n + 1, 1e18);
        dp[n] = 0;
        
        for (int l = n - 1; l >= 0; --l) {
            for (int r = l; r < n; ++r) {
                long long current_cost = pref_num[r + 1] * (pref_cost[r + 1] - pref_cost[l])
                                       + (long long)k * (pref_cost[n] - pref_cost[l])
                                       + dp[r + 1];
                if (current_cost < dp[l]) {
                    dp[l] = current_cost;
                }
            }
        }
        
        return dp[0];
    }
};
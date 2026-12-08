class Solution {
public:
vector<int> dp;
int solve(vector<int>&nums,int i,int n){
    if(i>=n) return 0;
    if(dp[i] != -1) return dp[i];
    int take = solve(nums,i+2,n) + nums[i];
    int not_take = solve(nums,i+1,n);
    return dp[i] = max(take,not_take);
}
    int rob(vector<int>& nums) {
        int n = nums.size();
        if(n == 1) return nums[0];
        if(n == 2) return max(nums[0],nums[1]);
        dp.assign(n,-1);
        int ct1 = solve(nums,0,n-1);

        dp.assign(n,-1);
        int ct2 = solve(nums,1,n);
        return max(ct1,ct2);

    }
};
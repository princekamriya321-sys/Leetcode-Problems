class Solution {
public:
typedef long long ll;
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();
        ll ans = 0;
        for(int i = 0; i<n; i++){
            int minval = INT_MAX;
            int maxval = INT_MIN;
            for(int j = i; j<n; j++){
                minval = min(nums[j],minval);
                maxval = max(nums[j],maxval);
                ans += (maxval - minval);
            }
        }
        return ans;
    }
};
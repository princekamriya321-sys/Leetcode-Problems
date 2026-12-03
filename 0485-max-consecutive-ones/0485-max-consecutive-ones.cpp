class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int n = nums.size();
        int ans = 0;
        int ct =0;
        for(int i =0; i<n; i++){
            if(nums[i] == 0){
                ans = max(ans,ct);
                ct = 0;
            } else {
                ct++;
            }
        }
      ans = max(ans,ct);
      return ans;
    }
};
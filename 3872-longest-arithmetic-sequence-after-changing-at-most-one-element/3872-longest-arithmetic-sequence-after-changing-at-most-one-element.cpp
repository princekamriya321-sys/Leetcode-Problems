class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();
        int ans = 3;
        int len = 2;
        for(int i = 2; i<n; i++){
            if(nums[i-1]- nums[i-2] == nums[i]-nums[i-1]){
                len++;
            } else {
                len = 2;
            }
            ans = max(ans,min(n,len+1));
        }
        for(int i = 1; i+1<n; i++){
            int gap = nums[i+1] - nums[i-1];
            if(gap%2 != 0) continue;
            int d = gap/2;
            if(nums[i] == nums[i-1] +d) continue;
            int left =1;
            for(int j = i-1; j>0; j--){
                if(nums[j] - nums[j-1] == d) left++;
                else 
                break;
            }
            int right = 1;
            for(int j = i+1; j+1<n; j++){
                if(nums[j+1]- nums[j] == d) right++;
                else 
                break;
            }
            ans = max(ans,left+right+1);
        }
        return ans;
    }
};
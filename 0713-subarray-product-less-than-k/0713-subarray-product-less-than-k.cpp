class Solution {
public:
    int numSubarrayProductLessThanK(vector<int>& nums, int k) {
        if(k<= 1) return 0;
        int ans = 0;
        int i =0; 
        int j =0;
        int n = nums.size();
        int prd = 1;
        while(j<n){
         prd *= nums[j];
         while(prd >= k && i<n){
            prd /= nums[i];
            i++;
         }
         ans += j-i+1;
         j++;
        }
        return ans;
    }
};
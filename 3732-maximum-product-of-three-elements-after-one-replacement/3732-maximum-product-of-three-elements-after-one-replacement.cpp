class Solution {
public:
    long long maxProduct(vector<int>& nums) {
       int n = nums.size();
       if(n == 3){
            nums[0] = abs(nums[0]);
            nums[1] = abs(nums[1]);
            nums[2] = abs(nums[2]);
            sort(nums.begin(),nums.end());
        int a = nums[0];
        int b = nums[1];
        int c = nums[2];
        return 1LL*b*c*1e5;
       }
      for(int i= 0; i<n; i++){
        nums[i] = abs(nums[i]);
      }
    sort(nums.begin(),nums.end());
    return 1LL*1e5*nums[n-1]*nums[n-2];
    }
};
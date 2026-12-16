class Solution {
public:
int n;
    int longestSubarray(vector<int>& nums) {
        n = nums.size();
        int prevlen = 0;
        int j = 0;
        int i = 0;
        int ans = 1;
        while(i<n){
            j = i;
          while(j+1<n && nums[j] <= nums[j+1]){
            j++;
          }
          int len = j-i+1;
          ans = max(ans,min(len+1,n));
          if(i>=2){
            bool changeleft = (nums[i-2] <= nums[i]);

            bool changeCurr = (i+1<n) && (nums[i-1]<=nums[i+1]);

            if(changeleft || changeCurr){
                ans = max(ans,prevlen+len);
            }
          }
          prevlen = len;
          i = j+1;
        }
        return ans;
    }
};
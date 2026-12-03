class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int n =nums.size();
        int x = k;
        int i =0; 
        int j =0;
        int ans = 0;
        while(j<n){
            if(nums[j] == 0){
                x--;
            }
            while(x<0 && i<n){
                if(nums[i] == 0){
                    x++;
                }
                i++;
            }
            ans = max(ans, j-i+1);
            j++;
        }
        ans = max(ans,j-i);
        return ans;
    }
};
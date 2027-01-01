class Solution {
public:
    int countSubarrays(vector<int>& nums) {
        int n = nums.size();
        unordered_map<int,int> mp;
        int ans = 0;
        for(int i =0; i<n; i++){
            if(mp.find(nums[i]) != mp.end()){
                ans++;
            }
            mp[nums[i]]++;
        }
        return ans;
        // int i = 0;
        // int j =1;
        // while(j<n){
        //     if(nums[i] == nums[j]){
        //  while(i<n && j-i >= 1 && nums[i] == nums[j]){
        //     ans++;
        //    i++;
        //  }
        //    j = i+1;
        //     } else {
        //     j++;
        //     }
        // }
        // return ans;
    }
};
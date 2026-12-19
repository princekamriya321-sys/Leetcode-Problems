class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int n = nums.size();
        unordered_map<int,int> mp;
        for(int i = 0; i<n; i++){
            mp[nums[i]]++;
        }
        int ans = 0;
        for(auto&it : mp){
        int num = it.first;
        int ct = 1;
        if(mp.find(num-1) == mp.end()){
          while(mp.find(num+1) != mp.end()){
               ct++;
         class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int n = nums.size();
        unordered_map<int,int> mp;
        for(int i = 0; i<n; i++){
            mp[nums[i]]++;
        }
        int ans = 0;
        for(auto&it : mp){
        int num = it.first;
        int ct = 1;
        if(mp.find(num-1) == mp.end()){
          while(mp.find(num+1) != mp.end()){
               ct++;
               num++;
          }
        }
          ans = max(ct,ans);
        }
        return ans;
    }
};      num++;
          }
        }
          ans = max(ct,ans);
        }
        return ans;
    }
};
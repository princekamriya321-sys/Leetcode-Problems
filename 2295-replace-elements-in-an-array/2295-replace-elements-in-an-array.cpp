class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n = nums.size();
        unordered_map<int,int>mp;
        for(int i =0; i<n; i++){
           mp[nums[i]] = i;
        }
        for(int i =0; i<operations.size(); i++){
            int x = operations[i][0];
            int y = operations[i][1];
            if(mp.find(x) != mp.end()){
               mp[y] = mp[x];
               mp.erase(x);
            }
        }
        for(auto& it: mp){
            int idx = it.second;
            int val = it.first;
            nums[idx] = val;
        }
        return nums;
    }
};
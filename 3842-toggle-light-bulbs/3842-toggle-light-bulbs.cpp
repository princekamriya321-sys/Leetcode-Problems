class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int n = bulbs.size();
        unordered_map<int,int> mp;
        for(int v: bulbs){
            mp[v]++;
        }
        vector<int> ans;
        for(auto &it: mp){
         int ct = it.second;
         int val = it.first;
         if(ct%2 != 0){
            ans.push_back(val);
         }
        }
 sort(ans.begin(),ans.end());
 return ans;
    }
};
class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        int n = arr.size();
      unordered_map<string,int> mp;
      for(int i = 0; i<n; i++){
        mp[arr[i]]++;
      }
        int ct = 0;
        for(auto&it : arr){
            if(mp[it] == 1){
                ct++;
            }
            if(ct == k){
                return it;
            }
        }
      return "";
    }
};
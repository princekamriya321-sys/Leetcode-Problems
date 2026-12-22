class Solution {
public:
    int minDeletion(string s, int k) {
      int n= s.size();
      vector<pair<int,int>> freq;
      vector<int> arr(26);
      for(int i =0; i<n; i++){
        arr[s[i]-'a']++;
      }  
      for(int i =0; i<26; i++){
        if(arr[i] >0){
        freq.push_back({arr[i],i});
        }
      }
      sort(freq.begin(),freq.end());
      if(freq.size() <= k) return 0;
      int ct = 0;
      int m = freq.size();
      for(int i =0; i<m; i++){
        ct += freq[i].first;
        freq.pop_back();
        if(freq.size() <= k) break;
      }
      return ct;
    }
};
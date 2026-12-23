class Solution {
public:
typedef long long ll;
    long long appealSum(string s) {
     int n = s.size(); 
     vector<int> last(26,-1);
     ll ans = 0;
     for(int i =0; i<n; i++){
        int ch =s[i] - 'a';
        int l = i - last[ch];
        int r= n-i;
        ans += 1LL*l*r;
        last[ch] = i;
     }  
     return ans;
    }
};
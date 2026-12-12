class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
    int n = s.size();
    int m = t.size();
    if(n > m) return false;
    vector<int> leftfirstindex(n,1e5+1);
    vector<int> rightfirstindex(n,-1);
    int j = 0;
    for(int i= 0; i<n; i++){
    while(j<m && t[j] != s[i]){
             j++;
        }
        if(j>=m)break;
        leftfirstindex[i] = j+1;
        j++;
    }
    j = m-1;
    for(int i =n-1; i>=0; i--){
        while(j>=0 && t[j] != s[i]){
             j--;
        }
        if(j<0)break;
        rightfirstindex[i] = j-1;
        j--;
    }
    for(int i= 0; i<n; i++){
        int leftfree = (i-1 >=0 ? leftfirstindex[i-1]: 0);
        int rightfree = (i+1 <n ? rightfirstindex[i+1]: m-1);
        if(leftfree <= rightfree) return true;
    }
    return false;

    }
};
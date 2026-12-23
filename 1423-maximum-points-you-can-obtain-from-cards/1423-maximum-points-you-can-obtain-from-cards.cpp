class Solution {
public:
vector<int> func(vector<int> &nums){
    int n = nums.size();
    vector<int> prefixsum(n);
    prefixsum[0] = nums[0];
    for(int i =1; i<n; i++){
        prefixsum[i] = prefixsum[i-1] + nums[i];
    }
    return prefixsum;
}
    int maxScore(vector<int>& cardPoints, int k) {
        int n= cardPoints.size();
        int i = k-1;
        int j = n;
        vector<int> prefixsum = func(cardPoints);
        int ans = prefixsum[i];
         for(int x = 1; x<=k; x++){
            i--;
            j--;
            int left = (i>=0) ? prefixsum[i] : 0;
            int right = (j>0) ? (prefixsum[n-1] - prefixsum[j-1]): prefixsum[n-1];
            ans = max(ans,left+right);
         }
        return ans;
    }
};
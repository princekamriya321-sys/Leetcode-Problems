class Solution {
public:
 vector<long long> func(vector<int>& nums) {
        int n = nums.size();

        vector<long long> prefixsum(n, 0);

        prefixsum[0] = nums[0];

        for (int i = 1; i < n; i++) {
            prefixsum[i] = prefixsum[i - 1] + nums[i];
        }

        return prefixsum;
    }

    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        vector<long long> prefixsum = func(nums);
         int idx = 0;
        long long minele = LLONG_MAX;

        for (int i = 0; i < n; i++) {
            long long left = prefixsum[i] / (i + 1);

            long long right = 0;

            if (i != n - 1) {
                right = (prefixsum[n - 1] - prefixsum[i]) / (n - i - 1);
            }

            long long diff = abs(left - right);

            if (diff < minele) {
                idx = i;
                minele = diff;
            }
        }

        return idx;
    }
};
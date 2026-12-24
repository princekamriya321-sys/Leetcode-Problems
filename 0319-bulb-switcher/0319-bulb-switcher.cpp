class Solution {
public:
    int bulbSwitch(int n) {
        if(n == 0) return 0;
        long long limit = sqrt(n);
        if((limit+1)*(limit+1) <= n) limit++;
        return limit;
    }
};
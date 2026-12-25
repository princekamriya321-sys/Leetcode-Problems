class Solution {
public:
    int flipLights(int n, int presses) {
        n = min(n,3);
        if(presses == 0) return 1;
        if(n == 1 && presses == 1) return 2;
        if(n == 2 && presses == 1) return 3;
        if(n == 3 && presses == 1) return 4;
        vector<int>arr = {2,4,7};
        if(presses == 2){
            return arr[n-1];
        }
      if(n == 1)return 2;
      if(n == 2)return 4;
      if(n == 3)return 8;
      return -1;
    }
};
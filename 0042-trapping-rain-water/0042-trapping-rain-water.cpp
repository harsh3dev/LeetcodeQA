class Solution {
public:
    int trap(vector<int>& height) {
        int n = height.size();
        int lm = height[0];
        int rm = height[n-1];
        int l = 0;
        int r = n-1;
        int t = 0;

        while(l < r){
            lm = max(lm, height[l]);
            rm = max(rm, height[r]);
            if(lm < rm){
                // water can be bw lm and height[l]
                t += lm - height[l];
                l++;
            } else {
                // water can be bw rm and height[r]
                t += rm - height[r];
                r--;
            }
        }

        return t;
    }
};
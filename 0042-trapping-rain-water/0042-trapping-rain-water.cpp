class Solution {
private:
    // vector<int> getlm(vector<int>& height){
    //     vector<int> lm;
    //     lm.push_back(height[0]);

    //     for(int i = 1; i < height.size(); i++){
    //         lm.push_back(max(lm[i-1], height[i]));
    //     }
    //     return lm;
    // }

    vector<int> getrm(vector<int>& height){
        int n = height.size();
        vector<int> rm(n);
        rm[n-1] = height[n-1];

        for(int i = n-2; i >= 0; i--){
            rm[i] = max(rm[i+1], height[i]);
        }
        return rm;
    }
public:
    int trap(vector<int>& height) {
        int n = height.size();
        // vector<int> lm = getlm(height);
        vector<int> rm = getrm(height);
        int lmax = height[0];
        int t = 0;


        for(int i = 0; i < n; i++){
            lmax = max(lmax, height[i]);
            t += min(lmax, rm[i]) - height[i];
        }

        return t;
    }
};
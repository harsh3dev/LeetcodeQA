class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int n = nums.size();
        int i = 0;
        int j = 0;
        int curr = 0;
        int sum = 0;

        for(int& num: nums){
            sum += num;
        }
        while(i <= j && j < nums.size()){
            while(curr < 0){
                curr -= nums[i];
                i++;
            }

            curr += nums[j];
            sum = max(sum, curr);
            j++;
        }

        return sum;
    }
};
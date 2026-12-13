class Solution {
private:
    void merge(vector<int> &nums, int l, int mid, int h){
        vector<int> temp;
        int i = l, j = mid+1;
        while(i <= mid && j <= h){
            if(nums[i] <= nums[j]){
                temp.push_back(nums[i]);
                i++;
            } else {
                temp.push_back(nums[j]);
                j++;
            }
        }

        while(i <= mid){
            temp.push_back(nums[i]);
            i++;
        }
        while(j <= h){
            temp.push_back(nums[j]);
            j++;
        }

        for(int x = 0; x < temp.size(); x++){
            nums[l+x] = temp[x];
        }


    }

    int countPairs(vector<int> &nums, int l, int mid, int h) {
        int cnt = 0;
        int j = mid+1;
        for(int i = l; i <= mid; i++){
            while(j <= h && (1LL * nums[i]) > (2LL * nums[j])){
                j++;
            }

            cnt += j - (mid+1);
        }

        return cnt;
    }

    int mergeSort(vector<int> &nums, int l, int h){
        int cnt = 0;
        if(l >= h){
            return cnt;
        }

        int mid = l + (h-l)/2;
        cnt += mergeSort(nums, l, mid);
        cnt += mergeSort(nums, mid+1, h);
        cnt += countPairs(nums, l, mid, h);
        merge(nums, l, mid, h);
        return cnt;
    }
public:
    int reversePairs(vector<int>& nums) {
        int n = nums.size();
        int cnt = mergeSort(nums, 0, n-1);
        return cnt;
    }
};
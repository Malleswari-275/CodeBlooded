class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int maxi = 0, curr = 0, i = 0, j = 0, zero_cnt = 0;

        while(i < nums.size()){
            if(nums[i] == 0) zero_cnt++;
            maxi = max(maxi,i-j);
            while(j <= i && zero_cnt > k){
                if(nums[j] == 0) zero_cnt--;
                j++;
            }
            i++;
        }
        maxi = max(maxi,i-j);
        return maxi;
    }
};
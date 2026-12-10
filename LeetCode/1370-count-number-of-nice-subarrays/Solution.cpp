class Solution {
public:
    int numberOfSubarrays(vector<int>& nums, int k) {
        int odd = 0;
        int ans = 0, cnt = 0;
        int j = 0;
        for(int i = 0; i < nums.size(); i++){
            if(nums[i]%2 != 0){
                odd++;
                cnt = 0;
            }
            while(odd == k){
                cnt++;
                if(nums[j++]%2 != 0){
                    odd--;
                }
            }
            ans += cnt;
        }
        return ans;
    }
};
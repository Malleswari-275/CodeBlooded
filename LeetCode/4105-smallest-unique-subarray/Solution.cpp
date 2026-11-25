class Solution {
public:
    bool valid(int k, vector<int>& nums){
        map<long long,vector<pair<int,int>>>mp;
        // calculate base first;
        int base = 10;
        long long first_power = 1;
        long long mod = 1e9+7;
        for(int i = 1; i < k; i++){
            first_power = (first_power*base)%mod;
        }

        long long first_hash = 0;

        // initial window hash
        for(int i = 0; i < k; i++){
            first_hash = (first_hash*base + nums[i])%mod;
        }
        mp[first_hash].push_back({0,k-1});
        // calculate the sliding hashes

        for(int i = k; i < nums.size(); i++){
            first_hash = (first_hash - (nums[i-k]*first_power%mod) + mod)%mod;
            first_hash = (base*first_hash + nums[i])%mod;

            mp[first_hash].push_back({i-k,i});
        }
        
        for(auto it : mp){
            vector<pair<int,int>>vc = it.second;
            if(vc.size() == 1)return true;
        }
        return false;
    }
    int smallestUniqueSubarray(vector<int>& nums) {
        int low = 1, high = nums.size();
        int ans = nums.size();
        while(low <= high){
            int mid = low + (high-low)/2;
            if(valid(mid,nums)){
                ans = mid;
                high = mid-1;
            }
            else low = mid+1;
        }
        return ans;
    }
};
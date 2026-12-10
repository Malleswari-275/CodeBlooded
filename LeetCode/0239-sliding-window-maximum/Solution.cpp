class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        multiset<int>ms;
        vector<int>vc;
        for(int i = 0; i < k; i++) ms.insert(nums[i]);
        for(int i = k; i < nums.size(); i++){
            vc.push_back(*ms.rbegin());
            ms.erase(ms.find(nums[i-k]));
            ms.insert(nums[i]);
        }
        vc.push_back(*ms.rbegin());
        return vc;
    }
};
class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
        bool ans = false;
        int i = 0;
        unordered_map<int,int> mp;
        while(i <= k && i < nums.size()){
            if(mp.find(nums[i]) != mp.end()) return true;
            mp[nums[i]] = 1;
            i++;
        }

        int left = 0;
        for(int j = k+1; j < nums.size(); j++){
            mp.erase(nums[left++]);
            if(mp.find(nums[j]) != mp.end()) return true;
            mp[nums[j]] = 1;
        }
        return ans;
    }
};
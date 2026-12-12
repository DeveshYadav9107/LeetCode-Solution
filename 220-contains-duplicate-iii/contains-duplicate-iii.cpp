class Solution {
public:
    bool containsNearbyAlmostDuplicate(vector<int>& nums, int indexDiff, int valueDiff) {
        int n = nums.size();
        set<int> s;

        for(int i = 0; i < n ; i++){
            int f = nums[i]-valueDiff;
            auto it = s.lower_bound(f);

            if(it != s.end() && *it <= nums[i] + valueDiff){
                return true;
            }
             
            s.insert(nums[i]);
            if(s.size() > indexDiff){
                s.erase(nums[i-indexDiff]);
            }

        }
        

        return false;
    }
};
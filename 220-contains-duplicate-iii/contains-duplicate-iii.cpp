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
        // int i = 0;
        // int j = 1;
        // while(i < n){
        //     if((abs(i-j) > indexDiff)  || j >= n){
        //         i++;
        //         j = i;
        //     }
        //     else if(abs(i-j) <= indexDiff && abs(nums[i] - nums[j]) <= valueDiff){
        //         return true;
        //     }

        //     j++;

        // }

        return false;
    }
};
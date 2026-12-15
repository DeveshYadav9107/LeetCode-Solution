class Solution {
public:
    bool solve(int i ,vector<int>& nums, int target,vector<vector<int>>& dp){
        if(target == 0) return true;
        if(i == nums.size()) return false;

        if(dp[i][target] != -1) return dp[i][target];
        bool notTake = solve(i+1, nums,target,dp);
        bool take = false;
        if(nums[i] <= target){
            take = solve(i + 1,nums, target - nums[i],dp);
        }

        return dp[i][target] = notTake || take;
    }
    bool canPartition(vector<int>& nums) {
        int target = 0;
        for(int num : nums){
            target += num;
        }
        if(target  % 2 != 0) return false;
        target /= 2;
        vector<vector<int>> dp(nums.size(),vector<int>(target+1,-1));

        return solve(0,nums,target,dp);
    }    
};
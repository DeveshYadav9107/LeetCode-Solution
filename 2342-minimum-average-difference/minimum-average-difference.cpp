class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long ans = INT_MAX;
        int n = nums.size();
        long long prefixSum = 0;
        long long totalSum = 0;
        for(int i =0; i < n; i++){
            totalSum += nums[i];
        }
        int result = 0;
        for(int i = 0; i < n; i++){
            prefixSum += nums[i];
            totalSum -= nums[i];

            long long leftAvg = prefixSum / (i+1);
            long long rightAvg = (i == n-1) ? 0 : totalSum / (n-1-i);
            
            if(ans > abs(leftAvg - rightAvg)){
                ans = abs(leftAvg - rightAvg);
                result = i;
            }
            
        }

        return result;
    }
};
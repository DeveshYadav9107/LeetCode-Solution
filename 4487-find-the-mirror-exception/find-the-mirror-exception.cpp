class Solution {
public:
    int reverseDigit(int num){
        int rev = 0;
        while(num != 0){
            int rem = num % 10;
            rev = rev*10 + rem;
            num /= 10;
        }
        return rev;
    }
    int findMirrorException(vector<int>& nums) {
        unordered_set<int> s;
        for(int num : nums){
            if(s.find(num) == s.end()) s.insert(num);
        }

        for(int i = 0; i < nums.size(); i++){
            int x = reverseDigit(nums[i]);
            if(s.find(x) == s.end()) return nums[i];
        }

        return -1;
    }
};
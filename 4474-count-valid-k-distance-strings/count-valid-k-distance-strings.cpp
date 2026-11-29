class Solution {
public:
    int countValidStrings(int n, int k) {
        int idx = n-k;
        int i = 0;
        int totalChoices = 26;
        int MOD = 1e9+7;
        long long res = 1;
        while(i < n){
            if(i-k >=0 && i-k < idx){
                res = (res * (totalChoices-1))%MOD;
            }
            else{
                res = (res*totalChoices)%MOD;
            }
            i++;
        }
        return res;
    }
};
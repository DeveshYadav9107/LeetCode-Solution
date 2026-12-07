class Solution {
public:
    int minimumBuckets(string hamsters) {
        int cnt = 0;
        int ans = 0;
        int n = hamsters.size();
        if(n==1 && hamsters[0] == 'H') return -1;
        if(n==1 && hamsters[0] == '.') return 0;
        for (int i = 0; i < hamsters.size(); i++) {
            if (i == 0 && hamsters[i] == 'H' && hamsters[i + 1] == 'H')
                return -1;
            if (i == hamsters.size() - 1 && hamsters[i - 1] == 'H' &&
                hamsters[i] == 'H')
                return -1;
            if (hamsters[i] == 'H')
                {
                    cnt++;
                    if(cnt == 3)return -1;
                }else{
                    cnt = 0;
                }
        }

        for(int i = 1; i < hamsters.size(); i++){
        
            if(hamsters[i-1] == 'H' && hamsters[i+1] == 'H' && hamsters[i] == '.'){
                    hamsters[i-1] = 'D';
                    hamsters[i+1] = 'D';
                    hamsters[i] = 'C';
                    ans++;
            } 
            else if(hamsters[i-1] == 'H' && hamsters[i] == '.'){
                hamsters[i-1] = 'D';
                hamsters[i] = 'C';
                ans++;
            }
            
        }

        for(int i = 0; i <= n; i++){
            if(hamsters[i] == 'H') ans++;
        }

        return ans;
    }
};
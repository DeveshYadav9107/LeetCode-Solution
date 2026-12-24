class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
         unordered_map<int,int> m;
        int n = word.length();
        for(int i = 0; i < n; i++){
            if(m.find(word[i]) == m.end()){
                m[word[i]] = 1;
            }
            else m[word[i]]++;
        }
        int ans = 0;
        int x = chars.length();
        for(int i = 0; i < x; i++){
            if(limits[i] < m[chars[i]]){
                ans += limits[i];
                m[chars[i]] -= limits[i];
            }
            else{
                ans += m[chars[i]];
                m[chars[i]] = 0;
            }
        }

        return ans;
    }
};
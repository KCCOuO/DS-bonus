class Solution {
public:
    int countPalindromicSubsequence(string s) {
        int l[30], r[30];
        long long ans = 0;
        for(int i = 0; i < 30; i++) l[i] = r[i] = -1;
        for(int i = 0; i < s.size(); i++){
            int x = s[i] - 'a';
            if(l[x] != -1) r[x] = i;
            else l[x] = i;
        }
        for(int i = 0; i < 30; i++){
            set<char> cnt;
            for(int j = l[i] + 1; j < r[i]; j++){
                cnt.insert(s[j]);
            }
            ans += cnt.size();
        }
        return ans;
    }
};
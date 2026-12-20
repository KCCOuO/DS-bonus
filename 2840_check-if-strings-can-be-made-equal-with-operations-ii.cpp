class Solution {
public:
    bool checkStrings(string s1, string s2) {
        int cnt[30][2] = {};
        for(int i = 0; i < s1.size(); i++){
            cnt[s1[i] - 'a'][i & 1]++;
            cnt[s2[i] - 'a'][i & 1]--;
        }
        for(int i = 0; i < 30; i++){
            if(cnt[i][0] != 0 or cnt[i][1] != 0) return false;
        }
        return true;
    }
};
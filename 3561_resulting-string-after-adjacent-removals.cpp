class Solution {
public:
    string resultingString(string s) {
        vector<char> v;
        for(char c : s){
            if(v.size() > 0 and (abs(v.back() - c) == 1 or abs(v.back() - c) == 25)) v.pop_back();
            else v.push_back(c);
        }        
        string ans = "";
        for(char c : v) ans += c;
        return ans;
    }
};
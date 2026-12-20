class Solution {
public:
    string getHappyString(int n, int k) {
        queue<string> q;
        vector<string> v;
        q.push("a");
        q.push("b");
        q.push("c");
        while(q.size()){
            string s = q.front();q.pop();
            if(s.size() == n) v.push_back(s);
            else{
                string t = s + char((s[s.size() - 1] - 'a' + 1) % 3 + 'a');
                string w = s + char((s[s.size() - 1] - 'a' + 2) % 3 + 'a');
                q.push(min(t, w));
                q.push(max(w, t));
            }
        }
        // sort(v.begin(), v.end());
        if(v.size() < k) return "";
        else return v[k - 1];
    }
};
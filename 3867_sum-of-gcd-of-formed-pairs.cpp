class Solution {
public:
    long long gcdSum(vector<int>& nums) {
        vector<int> v;
        int mx = 0;
        for(int i = 0; i < nums.size(); i++){
            mx = max(mx, nums[i]);
            v.push_back(gcd(mx, nums[i]));
        }
        sort(v.begin(), v.end());
        long long ans = 0;
        for(int i = 0; i < v.size() - i - 1; i++){
            ans += gcd(v[i], v[v.size() - 1 - i]);
        }
        return ans;
    }
};
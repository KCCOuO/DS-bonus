class Solution {
public:
    vector<int> pivotArray(vector<int>& nums, int pivot) {
        vector<int> l, r, ans;
        int cnt = 0;
        for(auto w : nums){
            if(w < pivot) l.push_back(w);
            else if(w > pivot) r.push_back(w);
            else cnt++;
        }
        for(auto w : l) ans.push_back(w);
        for(int i = 0; i < cnt; i++) ans.push_back(pivot);
        for(auto w : r) ans.push_back(w);
        return ans;
    }
};
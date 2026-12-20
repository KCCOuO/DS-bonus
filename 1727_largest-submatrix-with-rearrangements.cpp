class Solution {
public:
    int largestSubmatrix(vector<vector<int>>& matrix) {
        int n = matrix.size(), m = matrix[0].size(), ans = 0;
        vector<vector<int>> v(n, vector<int>(m, 0));
        for(int i = 0; i < n; i++){
            for(int j = 0; j < m; j++){
                if(i > 0 and matrix[i][j] == 1) v[i][j] = v[i - 1][j] + 1;
                else if(i == 0 and matrix[i][j] == 1) v[i][j] = 1;
            }
        }
        
        for(int i = 0; i < n; i++){
            sort(v[i].rbegin(), v[i].rend());
            for(int j = 0; j < m; j++){
                ans = max(ans, v[i][j] * (j + 1));
            }
            cout << "\n";
        }
        
        return ans;
    }
};
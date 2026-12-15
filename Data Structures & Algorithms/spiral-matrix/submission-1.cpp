class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        vector<pair<int,int>> direction = {{0,1},{1,0},{0,-1},{-1,0}};
        int i = 0, j = 0, idx = 0;
        int n = matrix.size() * matrix[0].size();
        vector<int> ans;
        set<pair<int,int>> elements;
        while(true) {
            ans.push_back(matrix[i][j]);
            elements.insert({i,j});
            if(ans.size() == n) {
                break;
            }
            i += direction[idx % 4].first, j += direction[idx % 4].second;
            while(
                (i == matrix.size() || i < 0 || j == matrix[0].size() || j < 0 || elements.count({i,j}))
            ) {
                i -= direction[idx % 4].first, j -= direction[idx % 4].second;
                idx++;
                i += direction[idx % 4].first, j += direction[idx % 4].second;
            }
        }
        return ans;
    }
};

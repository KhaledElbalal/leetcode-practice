class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        int n = intervals.size();
        sort(intervals.begin(), intervals.end());
        vector<vector<int>> ans;
        for(int i = 0; i < n; i++) {
            vector<int> currentInterval = intervals[i];
            for(int j = i + 1; j < n; j++) {
                if(currentInterval[1] >= intervals[j][0]) {
                    currentInterval[1] = max(intervals[j][1], currentInterval[1]);
                    i = j;
                } else {
                    break;
                }
            }
            ans.push_back(currentInterval);
        }
        return ans;
    }
};

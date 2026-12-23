class Solution {
public:
    string reorganizeString(string s) {
        priority_queue<pair<int,int>> pq;
        vector<int> cnt(26,0);
        for(auto x:s) {
            cnt[x-'a']++;
        }
        for(int i = 0; i < 26; i++) {
            if(cnt[i])
            pq.push({cnt[i], i});
        }
        string ans;
        pair<int,int> alternative = {0,0};
        while(!pq.empty()) {
            pair<int,int> top = pq.top();
            pq.pop();
            if(alternative.first != 0) {
                pq.push(alternative);
            }
            ans.push_back(top.second + 'a');
            top.first--;
            if(top.first) alternative = top;
            else alternative = {0,0};
        }
        if(alternative.first > 0) return "";
        return ans;
    }
};
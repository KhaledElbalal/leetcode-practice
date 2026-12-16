class Solution {
public:
    int manhattanDistance(vector<int>& point1, vector<int>& point2) {
        return abs(point1[0] - point2[0]) + abs(point1[1] - point2[1]);
    }

    int get_or_default(const map<int, int>& m, int k, int fallback = INT_MAX) {
        auto it = m.find(k);
        return it != m.end() ? it->second : fallback;
    }

    int minCostConnectPoints(vector<vector<int>>& points) {
        int n = points.size();
        int cost = 0;
        vector<vector<pair<int, int>>> adj(n);
        map<int, bool> inMst;
        map<int, int> parent;
        map<int, int> key;

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                if (i == j) continue;
                adj[i].push_back({j, manhattanDistance(points[i], points[j])});
            }
        }

        // {weight, node_index}
        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
        key[0] = 0;
        pq.push({0, 0});

        while (!pq.empty()) {
            auto [w, curr] = pq.top();
            pq.pop();

            if (inMst[curr]) continue;
            inMst[curr] = true;

            for (auto [u, v] : adj[curr]) {
                if (!inMst[u] && v < get_or_default(key, u)) {
                    key[u] = v;
                    parent[u] = curr;
                    pq.push({key[u], u});
                }
            }
        }

        for (auto [node, k] : key) {
            cost += k;
        }
        return cost;
    }
};

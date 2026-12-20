class Solution {
public:
    void dfs(int node, set<int>& ds, vector<vector<int>>& adj) {
        for (auto it : adj[node]) {
            for (auto it : adj[node]) {
                if (ds.find(it) == ds.end()) {

                    ds.insert(it);

                    dfs(it, ds, adj);
                }
            }
        }
    }

    vector<vector<int>> getAncestors(int n, vector<vector<int>>& edges) {
        int m = edges.size();
        vector<vector<int>> adj(n);
        for (int i = 0; i < m; i++) {
            int u = edges[i][0], v = edges[i][1];
            adj[v].push_back(u);
        }

        vector<vector<int>> ans(n);

        for (int i = 0; i < n; i++) {
            set<int> ds;
            dfs(i, ds, adj);

            ans[i] = vector<int>(ds.begin(), ds.end());
        }

        return ans;
    }
};
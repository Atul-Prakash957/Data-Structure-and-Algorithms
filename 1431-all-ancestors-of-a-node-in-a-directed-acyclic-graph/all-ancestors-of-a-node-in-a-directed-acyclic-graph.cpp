class Solution {
public:
   void dfs(int node, vector<int>& vis, vector<int>& ans,
             vector<vector<int>>& adj) {

        vis[node] = 1;

        for (auto it : adj[node]) {
            if (!vis[it]) {
                ans.push_back(it);
                dfs(it, vis, ans, adj);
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

       vector<vector<int>> result(n);

        for (int i = 0; i < n; i++) {
            vector<int> vis(n, 0);
            vector<int> ans;

            dfs(i, vis, ans, adj);

            sort(ans.begin(), ans.end());
            result[i] = ans;
        }

        return result;
    }
};
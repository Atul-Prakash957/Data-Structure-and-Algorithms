class Solution {
public:
    int maxStarSum(vector<int>& vals, vector<vector<int>>& edges, int k) {
         int V = vals.size();
          int ans = INT_MIN ;
         for(int i = 0 ; i < V ; i++){
            ans = max(ans,vals[i]);
         }
         vector<vector<int>>adj(V);
         for(int i = 0 ; i < edges.size() ; i++){
            int u = edges[i][0] , v= edges[i][1];
            adj[u].push_back(v);
            adj[v].push_back(u);
         }
         for(int i = 0 ; i < V ; i++){
              priority_queue<int>pq;
              for(auto it: adj[i]){
                pq.push(vals[it]);
              }
              int size = k , sum = vals[i];
               ans = max(ans, sum);
              while(!pq.empty() && size--){
                 int val = pq.top();
                 pq.pop();
                 sum += val;
                 ans = max(ans, sum);
              }
         }
         return ans;
    }
};
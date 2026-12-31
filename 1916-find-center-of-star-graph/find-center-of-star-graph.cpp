class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
         int n = edges.size();
         int V = n+1;
         vector<vector<int>>adj(V+1);
         for(int i = 0 ; i < edges.size() ; i++){
            int u = edges[i][0] , v= edges[i][1];
            adj[u].push_back(v);
            adj[v].push_back(u);
         }
         int maxi = 0,ans = 0  ;
         for(int i = 1; i <= V  ; i++){
              if(adj[i].size() > maxi){
                maxi = adj[i].size();
                ans = i ;
              }
         }
         return ans;
    }
};
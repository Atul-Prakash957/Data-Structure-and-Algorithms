class Solution {
public:
    int memo[1 << 22];
    int solve(int mask , int n  , vector<int>&indegree , unordered_map<int,vector<int>>&adj,vector<int>&score){
        if(mask == (1<<n)-1) return 0 ;
        if(memo[mask] != -1) return memo[mask];

        int pos = __builtin_popcount(mask)+1;
        int best  = 0 ;
         for(int i = 0 ; i < n  ; i ++){
            if(mask & (1<<i)){
                continue;
            }
            if(indegree[i] != 0 ){
                continue;
            }
            for(int &child : adj[i]){
                indegree[child]--;
            }
            best = max(best , score[i]*pos + solve(mask|(1<<i) ,n,indegree,adj,score ));

             for(int &child : adj[i]){
                indegree[child]++;
            }
         }
         return memo[mask] = best;
    }
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
         int m = edges.size();
         unordered_map<int,vector<int>>adj;
         vector<int>indegree(n);
         for(int i = 0 ; i < m ; i++){
             int u = edges[i][0] , v = edges[i][1];
             adj[u].push_back(v);
             indegree[v]++;
         }
        //  vector<int>topo;
        //  queue<int>q;
        //  for(int i = 0 ; i < n ; i++){
        //      if(indegree[i] == 0) q.push(i);
        //  }
        //  while(!q.empty()){
        //     int node = q.front();
        //     q.pop();
        //     topo.push_back(node);
        //     for(auto it : adj[node]){
        //         indegree[it]--;
        //         if(indegree[it]==0) q.push(it);
        //     }
        //  }
        //  int ans = 0 ;
        //  for(int i = 0 ; i < n ; i++){
        //     ans += (i+1)*score[i];
        //  }
         memset(memo, -1, sizeof(memo));
         return solve(0,n,indegree,adj,score);
    }
};
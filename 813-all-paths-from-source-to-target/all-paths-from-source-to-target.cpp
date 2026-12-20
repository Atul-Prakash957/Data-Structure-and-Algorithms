class Solution {
public:
    vector<vector<int>>ans;
    void dfs(int node ,vector<int>&ds, vector<int>&vis , vector<vector<int>>& graph){
             int n = graph.size();
             if(node == n-1){
                    ds.push_back(node);
                    ans.push_back(ds);
                    ds.pop_back();
             }
             vis[node] = 1;
             ds.push_back(node);
             for( auto it: graph[node]){
                 if(!vis[it]){
                    dfs(it,ds,vis,graph);
                 }
             }
             vis[node] = 0 ;
            ds.pop_back(); 
    }
    vector<vector<int>> allPathsSourceTarget(vector<vector<int>>& graph) {
          int n = graph.size();
          vector<int>vis(n,0);
          vector<int>ds;
          dfs(0,ds,vis,graph);
          return ans;
    }
};
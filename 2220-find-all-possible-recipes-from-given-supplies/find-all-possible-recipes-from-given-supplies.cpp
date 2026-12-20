class Solution {
public:
    vector<string> findAllRecipes(vector<string>& recipes, vector<vector<string>>& ingredients, vector<string>& supplies) {
        int n = recipes.size();
        unordered_set<string>st(supplies.begin(),supplies.end());
        unordered_map<string,vector<int>>adj;
        vector<int>indg(n,0);
        for(int i = 0 ; i < n ; i++){
            for(int k = 0 ; k < ingredients[i].size() ; k++){
                if(!st.count(ingredients[i][k])){
                    adj[ingredients[i][k]].push_back(i);
                    indg[i]++;
                }
            }
        }
        queue<int>q;
        for(int i = 0 ; i < n ; i++){
            if(indg[i]==0) q.push(i);
        }
        vector<string>result;
        while(!q.empty()){
            int i = q.front();
            q.pop();
            result.push_back(recipes[i]);
            for(auto it : adj[recipes[i]]){
                indg[it]--;
                if(indg[it]==0) q.push(it);
            }
        }
        return result;
    }
};
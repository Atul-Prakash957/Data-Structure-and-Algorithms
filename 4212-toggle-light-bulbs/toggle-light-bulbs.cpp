class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int mx = 0 ;
        for(int i = 0 ; i  < bulbs.size() ; i++){
            mx = max(mx,bulbs[i]);
        }
        vector<int>hash(mx+1,0);
        for(int i = 0 ; i < bulbs.size() ; i++){
             hash[bulbs[i]] = !hash[bulbs[i]];
        }

        vector<int>ans;
        for(int i = 0 ; i < hash.size() ; i++){
             if(hash[i] == 1) ans.push_back(i);
        }
        return ans;
    }
};
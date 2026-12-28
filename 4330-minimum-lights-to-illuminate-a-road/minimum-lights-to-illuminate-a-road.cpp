class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
          vector<int>v(n,0);
        for(int i = 0 ; i < n ; i++){
             if(lights[i] > 0){
                int l = max(0,i-lights[i]);
                v[l]+=1;
                int r = min(n-1,lights[i]+i);
                if(r+1<n) v[r+1] += -1;
             }
        }
        int curr = 0 ;
         int ans = 0 ;
         int cons = 0 ;
        for(int i = 0 ; i < n ; i++){
               curr += v[i];
               v[i] = curr;
               if(v[i] <= 0){
                  cons++;
               }
               else{
                   ans += ((cons+2 )/ 3);
                   cons = 0 ;
               }
        }
        if(cons > 0)  ans += ((cons+2) / 3);
        return ans;
        
    }
};
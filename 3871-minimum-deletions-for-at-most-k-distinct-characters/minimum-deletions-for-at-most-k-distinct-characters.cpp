class Solution {
public:
    int minDeletion(string s, int k) {
        int n = s.size();
        vector<int>hash(26,0);
        for(int i = 0 ; i < n ; i++){
            hash[s[i]-'a']++;
        }
        int count = 0 ;
        for(int i = 0 ; i < 26 ; i++){
            if(hash[i]>=1)count++;
        }
        cout<<count<<endl;
        if(count <= k) return 0;
        sort(hash.begin(),hash.end());
        int remove = count-k;
        int ans = 0 ;
        int j = 0 ;
        while(remove != 0 && j < 26){
           if(hash[j]>=1){
              ans += hash[j];
              remove--;
           }
           j++;
        }
        return ans;
    }
};
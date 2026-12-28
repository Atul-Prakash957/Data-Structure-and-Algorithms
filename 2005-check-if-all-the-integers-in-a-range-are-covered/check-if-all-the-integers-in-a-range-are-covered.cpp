class Solution {
public:
    bool isCovered(vector<vector<int>>& ranges, int left, int right) {
        vector<int>v(50+1,0);
        int n = ranges.size();
        for(int i =  0 ; i < ranges.size() ; i++){
            int l = ranges[i][0] , r = ranges[i][1];
            v[l]+=1;
            if(r+1 <= 50) v[r+1] += -1;
        }
        int sum = 0 ;
        for(int i = 0 ; i <= 50 ; i++){
            sum += v[i];
            v[i] = sum;
        }
        while(left <= right){
            if(v[left] <= 0) return false;
            left++;
        }
        return true;
    }
};
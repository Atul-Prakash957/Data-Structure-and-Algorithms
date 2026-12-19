class Solution {
public:
    int countSubarrays(vector<int>& nums) {
        int n = nums.size() , ans = 0;
        unordered_map<int,int>mp;

        for(int i = 0 ; i <n ; i++){
            if(mp[nums[i]]>0) ans++;
            mp[nums[i]]++;
        }
        
        return ans;
    }
};
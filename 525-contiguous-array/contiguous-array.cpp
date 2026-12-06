class Solution {
public:
    int findMaxLength(vector<int>& nums) {
        int n=nums.size();
        for (int i=0;i<n;i++){
            if(nums[i]==0){nums[i]=-1;}
        }
        vector<int>pref(n+1,0);
        for (int i=1;i<=n;i++){
            pref[i]=pref[i-1]+nums[i-1];
        }
        unordered_map<int,int>mp;
        int ans=0;
        for(int i=0;i<=n;i++){
            if(mp.find(pref[i])!=mp.end()){
                ans=max(ans,i-mp[pref[i]]);
            }
            else (mp[pref[i]]=i);
        }
        return ans;
        
    }
};
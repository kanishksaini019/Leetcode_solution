class Solution {
public:
    long long minCost(vector<int>& nums) {
        long long ans=LLONG_MAX;
        int n=nums.size();
       for(int i=0;i<n-1;i++)
       {
        long long curr=0;
        int start=i;
        while(i+1<n&&nums[i]==nums[i+1])
        {
            i++;
        }
        if(start<=n-2 && i>=1)
        {
int len=i-start+1;
curr+=1LL*(n-len)*nums[i];
ans=min(ans,curr);
        }
       }
      
       return ans;
    }
};
     
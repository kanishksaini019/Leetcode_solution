class Solution {
public:
    int countConsistent(vector<int>& nums) {
       int n=nums.size();
       int cnt=0;
       int cuma=INT_MAX;
       for(int i=0;i<n;i++)
       {
        int mini=INT_MAX;
        cuma=INT_MAX;
        for(int j=i;j<n;j++)
        {
            cuma=nums[j]&cuma;
mini=min(mini,nums[j]);
if(cuma==mini)
cnt++;
        }
       }
       return cnt; 
    }
};
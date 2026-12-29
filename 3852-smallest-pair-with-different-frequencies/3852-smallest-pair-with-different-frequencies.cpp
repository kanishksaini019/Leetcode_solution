class Solution {
public:
    vector<int> minDistinctFreqPair(vector<int>& nums) {
       int n=nums.size();
       map<int,int>mpp;
       for(int i=0;i<n;i++)
       {
        mpp[nums[i]]++;
       } 
    sort(nums.begin(),nums.end());
       for(int i=0;i<n;i++)
       {
        for(int j=i+1;j<n;j++)
        {
if(nums[i]!=nums[j]&&mpp[nums[i]]!=mpp[nums[j]])
{
    return {nums[i],nums[j]};
}
        }
       }
       return {-1,-1};
    }
};
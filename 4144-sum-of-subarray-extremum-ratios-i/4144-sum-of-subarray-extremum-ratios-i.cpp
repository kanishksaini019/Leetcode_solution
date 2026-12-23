class Solution {
public:
    double extremumRatioSum(vector<int>& nums) {
        double sum=0;
        int n=nums.size();
        for(int i=0;i<n;i++)
        {
            int mx=nums[i];
            int mn=nums[i];
            for(int j=i;j<n;j++)
            {
        if(nums[j]>mx)
        mx=nums[j];
        if(nums[j]<mn)
         mn=nums[j];
sum+=(double)mx/(double)mn;           }
        }
        return sum;
    }
};
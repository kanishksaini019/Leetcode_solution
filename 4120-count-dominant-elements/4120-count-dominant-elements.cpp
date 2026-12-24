class Solution {
public:
    int countDominantElements(vector<int>& nums) {
        int cnt=0;
        int n=nums.size();
        for(int i=0;i<n;i++)
        {
            int n1=0;
            int n2=0;
            if(i>0)
            n1=nums[i-1];
            if(i<n-1)
            n2=nums[i+1];
            double avg=0;
if(n1==0||n2==0)
avg=n1+n2;
else
     avg=((double)n1+(double)n2)/2;
            if(nums[i]>=avg)
            cnt++;

        }
        return cnt;
    }
};
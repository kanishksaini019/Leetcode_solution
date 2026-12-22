class Solution {
public:
    long long extremumRatioSum(vector<int>& nums) {
        map<int,int>mpp;
        int n=nums.size();
       vector<int>seq;
      int i=1;
      while(i<n)
      {
        if(nums[i]==nums[i-1])
        {
            int j=i;
            for(j=i;j<n;j++)
            {
                if(nums[i]!=nums[j])
                break;
            }

            seq.push_back(j-(i-1));
            i=j;
        }
        else
        i++;
      }
      int sum=0;
      long long cnt=0;
      for(int p=0;p<seq.size();p++)
      {
        sum+=seq[p];
cnt+=(1LL*seq[p])*(1LL*(seq[p]+1))/2;
      }
      cnt+=(n-sum);
      return cnt;
    }
};
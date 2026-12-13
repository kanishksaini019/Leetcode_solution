class Solution {
public:
    int longestGoodSubsequence(vector<int>& nums) {
       int n=nums.size();
       int last=0;
       int cnt=1;
    
       for(int i=1;i<n;i++)
       {
        int fact=0;
        for(int j=2;j<(i-last);j++)
        {
       if((i-last)%j==0)
       {
fact++;
break;
       }
        }
        if(fact==1||(i-last<=1))
        continue;
        else
        {
            cnt++;
            last=i;
        }
       }
      return cnt;
    }
};
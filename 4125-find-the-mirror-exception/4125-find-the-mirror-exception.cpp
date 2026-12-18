class Solution {
public:
int reverse(int n)
{
    int s1=0;
    while(n!=0)
    {
        int r=n%10;
    s1=s1*10+r;
    n=n/10;
    }
    return s1;
}
    int findMirrorException(vector<int>& nums) {
        int n=nums.size();
        vector<int>a(n);
        for(int i=0;i<n;i++)
        {
            a[i]=reverse(nums[i]);
        }
        for(int i=0;i<n;i++)
        {
            int number=a[i];
            bool found=false;
            for(int i=0;i<n;i++)
            {
                if(number==nums[i])
                {
                    found=true;
                    break;
                }
            }
            if(found)
            continue;
          else
          return nums[i];
        }
        return -1;
    }
};
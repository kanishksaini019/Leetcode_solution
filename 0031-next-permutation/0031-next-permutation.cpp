class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        int n=nums.size();
        int index=-1;
        for(int i=n-2;i>=0;i--)
        {
            if(nums[i+1]>nums[i])
            {
                index=i;
                break;
            }
        }
        if(index==-1)
        return reverse(nums.begin(),nums.end());
       int  fo=-1;
        for(int i=n-1;i>=index;i--)
        {
            if(nums[i]>nums[index])
            {
        fo=i;
       swap(nums[index],nums[fo]);
break;
            }
        }
        reverse(nums.begin()+index+1,nums.end());
      
    }
};
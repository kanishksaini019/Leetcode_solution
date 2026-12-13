class Solution {
public:
 void digisumcal(vector<int> &digisum,vector<int>nums)
 {
int n=nums.size();
for(int i=0;i<n;i++)
{
    int  num=nums[i];
    int sum=0;
    while(num!=0)
    {
        int r=num%10;
       sum+=r;
       num=num/10;
    }
    if(sum==0)
    digisum[i]=nums[i];
    else
    digisum[i]=sum;
}
 }
    long long countPairs(vector<int>& nums, int d) {
         int n=nums.size();
        vector<int>digisum(n);
        digisumcal(digisum,nums);
        long long cnt=0;
    
    vector<int>freq(82,0);
    for(int j=d;j<n;j++)
    {
        freq[digisum[j-d]]++;
        cnt+=freq[digisum[j]];
    }    
        return cnt;
    }
};
class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
     int n1=word.length();
     int n2=chars.length();
     int ans=0;
     int cnt=0;
     for(int i=0;i<n2;i++)
     {
        for(int j=0;j<n1;j++)
        {
            if(chars[i]==word[j]&&limits[i]!=0)
            {
            ans++;
limits[i]--;
            }
        }
     }
     return ans;   
    }
};
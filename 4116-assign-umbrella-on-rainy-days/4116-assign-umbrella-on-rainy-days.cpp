class Solution {
public:
    vector<string> assignUmbrella(vector<int>& rain) {
      int acnt=0;
      int bcnt=0;
      int n=rain.size();
    vector<string>ans;
      for(int i=0;i<n;i++)
      {
        if(rain[i]==0)
        {
            ans.push_back("None");
            continue;
        }
        if(i==n-1&&rain[i]==1)
        {
ans.push_back("Bob");
continue;
        }
        if(i<n-1&&rain[i]==1&&rain[i+1]!=1)
        {
          ans.push_back("Bob");
          bcnt++; 
          continue;
        }
        if(rain[i]==1&&rain[i+1]==1)
     {
if(acnt<bcnt){
ans.push_back("Alice");acnt++;}
else if(acnt>bcnt){
ans.push_back("Bob");bcnt++;}
else
{
   ans.push_back("Alice");
   acnt++; 
}
      }

      }
return ans;
     }
    };

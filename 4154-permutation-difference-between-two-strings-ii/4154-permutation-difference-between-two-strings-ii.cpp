class Solution {
public:
    long long findPermutationDifference(string s, string t) {
        int n1=s.length();
        int n2=t.length();
         vector<pair<int,int>>v1;
         vector<pair<int,int>>v2;
         for(int i=0;i<n1;i++)
         {
int number=s[i]-'a';
v1.push_back({number,i});
         } 
          for(int i=0;i<n2;i++)
         {
int number=t[i]-'a';
v2.push_back({number,i});
         }
         sort(v1.begin(),v1.end());
         sort(v2.begin(),v2.end());
         long long sum=0;
         for(int i=0;i<n1;i++)
         {
    auto it1=v1[i].second;
    auto it2=v2[i].second;
    sum+=abs(it1-it2);
         } 
         return sum;
    }
};
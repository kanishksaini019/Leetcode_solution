class Solution {
public:
    string mergeCharacters(string s, int k) {
        string s1=s;
        int n=s.length();
        bool flag=true;;
        while(flag)
        {
            flag=false;
       for(int i=0;i<s1.length();i++)
       {
       for(int j=i+1;j<s1.length();j++)
       {
if(s1[i]==s1[j]&&(j-i)<=k)
{
    for(int p=j;p<s1.length()-1;p++)
    {
        s1[p]=s1[p+1];
}
s1.pop_back();
flag=true;
break;
}
       }
       if(flag)
       break;
       }
        }
      
       
    return s1;
    }
};
         
class Solution {
public:
    string decryptMessage(string s) {
       int n=s.length();
       vector<int>v;
      int i=0;
      while(i<n)
      {
        if(s[i]=='#')
        {
            i++;
            int num=0;
            while(i<n&&isdigit(s[i]))
            {
          num=num*10+(s[i]-'0');
            i++;
            }
             v.push_back(num);
        }
        i++;
      }
      i=0;
      int space=0;
      string s1;
      while(i<n)
      {
      if(s[i]=='#')
        {
            i++;
            while(i<n&&isdigit(s[i]))
           i++;
           space++;
           continue;
        }
          if(s[i]==' ')
        {
            s1+=' ';
            i++;
            continue;
        }
        int shift=v[space]%26;

      s1+=char((s[i]-'a'-shift+26)%26+'a');
      i++;
      }
      return s1;
      }
    };
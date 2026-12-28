class Solution {
public:
    string trimTrailingVowels(string s) {
        int poi=-1;
        int i=s.length();
        for(int i=s.length()-1;i>=0;i--)
        {
            if(s[i]!='a'&&s[i]!='e'&&s[i]!='i'&&s[i]!='o'&&s[i]!='u')
            {
                poi=i;
                break;
            }
        }
        if(poi==-1)
        return "";
    
        return s.substr(0,poi+1);
    }
};
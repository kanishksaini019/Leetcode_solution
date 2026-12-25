class Solution {
public:
    int minRange(int a, int b, int c) {
        int ans1=0;
        int ans2=0;
        int ans3=0;

        vector<int>anss1;
        anss1.push_back(a);
        anss1.push_back(b);
        anss1.push_back(c);

        sort(anss1.begin(),anss1.end());
        ans3=anss1[2]-anss1[0];

        anss1[0]=anss1[1]+anss1[2];
        sort(anss1.begin(),anss1.end());
        ans1=anss1[2]-anss1[0];

        vector<int>anss2;
        anss2.push_back(a);
        anss2.push_back(b);
        anss2.push_back(c);

        sort(anss2.begin(),anss2.end());
        anss2[2]=anss2[1]+anss2[0];
        sort(anss2.begin(),anss2.end());
        ans2=anss2[2]-anss2[0];

        int anssss=min(min(ans2,ans1),ans3);
        return anssss;
    }
};
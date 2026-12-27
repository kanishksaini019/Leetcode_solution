class Solution {
public:
    int maxLevel(int x, int fastRate, int slowRate, int t) {
       while(t>0)
       {
        if(x<70)
        {
             if(t-fastRate>=0)
            t=t-fastRate;
            else
            break;
            x=x+1; 
        }
        else
        {
            if(t-slowRate>=0)
            t=t-slowRate;
            else
            break;
            x=x+1;
        }
       } 
       if(x>100)
       return 100;
       return x;
    }
};
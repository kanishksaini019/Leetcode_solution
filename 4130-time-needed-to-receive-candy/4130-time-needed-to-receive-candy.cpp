class Solution {
public:
    int candyDistribution(int numAdults, int numChildren) {
     int a=numAdults;
     int c=numChildren+1;
     int time=0;
     if(a>=4&&c>=8)
     {
        a=a-4;
        c=c-8;
     }
     else if(a>=4&&c<8)
     {
    a=a-4;
    int x=8-c;
    a=a-x;
    c=0;
     }
     else if(a<4&&c>=8)
     {
        int x=4-a;
        c=c-8;
        c=c-x;
        a=0;
     }
     else
     return 0;
  while(c>0)
  {
if(a>=4&&c>=8)
{
    a=a-4;
    c=c-8;
time+=5;
}
 else if(a>=4&&c<8)
     {
    a=a-4;
    int x=8-c;
    a=a-x;
    c=0;
    time+=5;
     }
     else if(a<4&&c>=8)
     {
        int x=4-a;
        c=c-8;
        c=c-x;
        a=0;
        time+=5;
     }
     else
     {
        time+=5;
        return time;
     }
  }
  return time;
    }
};
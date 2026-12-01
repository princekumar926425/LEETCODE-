class Solution {
public:
    bool isUgly(int n) {
        //n=30
        //30%2==15
        //15%3==5
        //5%5==1-> ugly number
        if(n<=0)  return false;
        while(n%2==0) n/=2;
        while(n%3==0) n/=3;
        while(n%5==0) n/=5;
   

   return n==1;


        
    }
};
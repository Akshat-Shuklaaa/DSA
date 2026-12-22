class Solution {
public:
    double myPow(double x, int n) {
        long bin = n;
        double ans = 1;
        if(n<0){
            bin=-bin;
        }
        while(bin>0){
            if(bin%2==1){
                ans *= x;
            }
            x*=x;
            bin/=2;
        }
        if(n<0){
            return 1/ans;
        }
            return ans;
    }
};
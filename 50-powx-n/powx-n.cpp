class Solution {
public:
    double pow(double x,long long n){
        if(n==0) return 1.0;
        // double half = power(x, n / 2);

        // if(n % 2 == 0)
        //     return half * half;

        // return x * half * half;
        if(n%2!=0){
            return x*pow(x,n-1);
        }
            x=x*x;
            n=n/2;
            return pow(x,n);
    }
    double myPow(double x, int n) {
        long long exp=n;
        if(exp<0){
          exp=-exp;
          return 1.0/pow(x,exp);
        }
        return pow(x,exp);
        
        // if(n == 0) return 1.0;

        // double half = myPow(x, n / 2);

        // if(n % 2 == 0)
        //     return half * half;

        // if(n > 0)
        //     return half * half * x;

        // return half * half / x;
    }
};
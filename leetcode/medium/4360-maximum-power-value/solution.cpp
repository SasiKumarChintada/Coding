class Solution {
public:
    const long long mod=1e9+7;
    long long expo(long long base,long long ex){
        long long res=1;
        while(ex>0){
            if(ex&1){
                res= (res%mod * base%mod)%mod;
            }
            base=(base%mod*base%mod)%mod;
            ex/=2;
        }
        return res;
    }
    int maximumPowerValue(int n) {
        double maxi=0.0;
        int bx=1;
        for(int x=1;x<=n;x++){
            double val = (double)(n-x)*log((double)x);
            if(val>maxi){
                maxi=val;
                bx=x;
            }
        }
        return expo(bx,n-bx);
    }
};
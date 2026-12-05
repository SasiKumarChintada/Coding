class Solution {
public:
    int candyDistribution(int ad, int child) {
        child=child+1;
        int cnt=0;
        while(child>0){
            child=child-8;
            ad=ad-4;
            if(ad<0){
                child+=ad;
                ad=0;
            } 
            cnt++;
        }
        return (cnt-1)*5;
    }
};
class Solution {
public:
    int flipLights(int n, int press) {
        if(press==0) return 1;
        if(n==1) return 2;
        else if(n==2){
            if(press==1) return 3;
            else return 4;
        }
        else{
        if(press==1) return 4;
        else if(press==2) return 7;
        else return 8;
        }
    }
};
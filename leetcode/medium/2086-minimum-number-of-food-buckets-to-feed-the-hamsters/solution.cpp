class Solution {
public:
    int minimumBuckets(string s) {
        int n=s.size();
        int food=0;
        if(n==1) return -1;
        for(int i=0;i<n;i++){
            if(s[i]=='H'){
                if(i+1<n && s[i+1]=='.' ){
                    food++;
                    i+=2;
                }
                else if(s[i-1]=='.' && i-1>=0){
                    food++;
                }
                else return -1;
            }
        }
        return food;
    }
};
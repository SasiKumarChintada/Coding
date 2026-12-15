class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int n=nums.size();
        if(n==0) return 0;
        set<int>s(nums.begin(),nums.end());
        int ans=1;
        int maxi=INT_MIN;
        for(auto it=next(s.begin());it!=s.end();it++){
            if(*it-*prev(it)==1){ 
                ans++;
                maxi=max(maxi,ans);
            }
            else{
                ans=1;
            }
        }
        return (maxi==INT_MIN) ? 1 : maxi;
    }
};
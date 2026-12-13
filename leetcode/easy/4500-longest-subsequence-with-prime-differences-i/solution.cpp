class Solution {
public:
    int longestGoodSubsequence(vector<int>& nums) {
        int n=nums.size();
        int maxi=1;
        for(int i=2;i<n;i+=2){
            maxi++;
        }
        return maxi;
    }
};
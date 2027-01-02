class Solution {
public:
    int scoresSum(vector<int>& nums) {
        int n=nums.size();
        int ans=0;
        for(int i=0;i<n;i++){
            unordered_map<int,int>freq;
            while(nums[i]>0){
                freq[nums[i]%10]++;
                nums[i]/=10;
            }
            for(auto &p:freq){
                if(p.second>=2){
                    ans+=p.second*p.first;
                }
            }
        }
        return ans;
    }
};
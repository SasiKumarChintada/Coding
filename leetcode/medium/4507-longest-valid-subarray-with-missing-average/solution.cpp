class Solution {
public:
    int longestValidSubarray(vector<int>& nums) {
        int n=nums.size();
        int ans=0;
        for(int i=0;i<n;i++){
            long long sum=0;
            unordered_set<long long>setu;
            for(int j=i;j<n;j++){
                sum+=nums[j];
                setu.insert(nums[j]);
                int len=j-i+1;
                if(sum%len==0){ 
                    long long avg=sum/len;
                    if(setu.find(avg)==setu.end()){
                        ans=max(ans,len);
                    }
                }
            }
        }
        return ans;
    }
};
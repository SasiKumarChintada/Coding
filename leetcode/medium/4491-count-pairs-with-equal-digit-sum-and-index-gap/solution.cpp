class Solution {
public:
    long long countPairs(vector<int>& nums, int d) {
        int n=nums.size();
        vector<long long>total;
        for(int i=0;i<n;i++){
            int sum=0;
            while(nums[i]>0){
                sum+=nums[i]%10;
                nums[i]/=10;
            }
            total.push_back(sum);
        }
        long long ans=0;
        vector<int>freq(82,0);
        for(int j=d;j<n;j++){
            freq[total[j-d]]++;
            ans+=freq[total[j]];
        }
        return ans;
    }
};
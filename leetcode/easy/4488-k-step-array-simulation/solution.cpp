class Solution {
public:
    vector<int> simulateArray(vector<int>& nums, int k) {
        int n=nums.size();
        vector<int>up=nums;
        for(int j=0;j<k;j++){
        for(int i=1;i<n;i++){
            if(nums[i]>nums[i-1]) up[i]++;
        }
        for(int i=0;i<n-1;i++){
            if(nums[i]<=nums[i+1]) up[i]--;
        }
            nums=up;
        }
        return up;
    }
};
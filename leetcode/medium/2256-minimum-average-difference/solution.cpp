class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
        vector<int>pre(n),suff(n);
        pre[0]=nums[0];
        cout<<pre[0]<<" ";
        for(int i=1;i<n;i++){
            pre[i]=pre[i-1]+nums[i];
            cout<<pre[i]<<" ";
        }
        cout<<endl;
        suff[n-1]=nums[n-1];
        cout<<suff[n-1]<<" ";
        for(int i=n-2;i>=0;i--){
            suff[i]=suff[i+1]+nums[i];
            cout<<suff[i]<<" ";
        }
        cout<<endl;
        int mini=INT_MAX;
        for(int i=0;i<n-1;i++){
            cout<<pre[i]/(i+1)<<" "<<suff[n-i-2]/(n-i)<<" "; 
            cout<<endl;
            mini= min(mini,abs(pre[i]/(i+1) - suff[n-i-2]/(n-i)));
        }
        
        return mini;
    }
};
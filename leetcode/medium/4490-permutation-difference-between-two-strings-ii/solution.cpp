class Solution {
public:
    long long findPermutationDifference(string s, string t) {
        int n=s.size();
        long long ans=0;
        vector<vector<int>>ss(26),tt(26);
        for(int i=0;i<n;i++){
            ss[s[i]-'a'].push_back(i);
            tt[t[i]-'a'].push_back(i);
        }
        for(int c=0;c<26;c++){
            for(int k=0;k<ss[c].size();k++){
                ans+=abs(ss[c][k]-tt[c][k]);
            }
        }
        return ans;
    }
};
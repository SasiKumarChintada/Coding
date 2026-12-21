class Solution {
  public:
    void solve(int i,string &s,string &ds,vector<string>&res){
        // base case
        if(i==s.size()){
            res.push_back(ds);
            return;
        }
        if(i>s.size()) return;
        ds+=s[i];
        solve(i+1,s,ds,res);
        ds.pop_back();
        solve(i+1,s,ds,res);
    }
    vector<string> powerSet(string &s) {
        // Code here
        string ds="";
        vector<string>res;
        int i=0;
        solve(i,s,ds,res);
        sort(res.begin(),res.end());
        return res;
    }
};
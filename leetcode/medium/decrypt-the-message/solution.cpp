class Solution {
public:
    string decryptMessage(string s) {
        int n=s.size();
        vector<int>nums;
        vector<string>token;
        int j=0;
        for(int i=0;i<n;i++){
            if(s[i]=='#'){
                token.push_back(s.substr(j,i-j));
                int k=i+1;
                while(k<n && s[k]!=' '){
                     k++;
                }
                nums.push_back(stoi(s.substr(i+1,k-(i-1))));
                i=k+1;
                j=k+1;
            }
        }
        for(int i=0;i<token.size();i++){
            cout<<token[i]<<" ";
        }
        cout<<endl;
        for(int i=0;i<nums.size();i++){
            cout<<nums[i]<<" ";
        }
        string res="";
        return res;
    }
};
    #include<bits/stdc++.h>
    using namespace std;
    int main(){
        int t;
        cin>>t;
        while(t--){
        int n,m;
        cin>>n>>m;
        vector<pair<int,string>>a;
        for(int i=0;i<n;i++){
            string s;
            cin>>s;
            int cnt=0;
            for(int j=0;j<m;j++){
                if(s[j]=='#') cnt++;
            }
            a.push_back({cnt,s});
        }
        sort(a.begin(),a.end());
        bool ok=true;
        for(int i=0;i<n-1;i++){
            for(int j=0;j<m;j++){
                if(a[i].second[j] == '#' && a[i+1].second[j]=='.'){
                    ok=false;
                    break;
                }
            }
            if(!ok) break;
        }
        if(ok) cout<<"YES\n";
        else cout<<"NO\n";
        }
    }
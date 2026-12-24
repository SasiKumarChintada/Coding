#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int a,d,l,r,k;
        cin>>a>>d>>l>>r>>k;
        int ans=a;
        if(ans>=l && ans<=r){
            ans=r+1;
        }
        for(int i=1;i<k;i++){
            ans+=d;
            if(ans>=l && ans<=r){
                ans=r+1;
            }
        }
        cout<<ans<<endl;
    }
}
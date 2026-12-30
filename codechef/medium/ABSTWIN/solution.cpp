#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--){
	    int n;
	    cin>>n;
	    vector<int>arr(n);
	    for(int &x:arr) cin>>x;
	    vector<int>votes(n+1,0);
	    for(int &x:arr) votes[x]++;
	    int maxvotes=0,maxcnt=0;
	    for(int i=1;i<=n;i++){
	        if(votes[i]>maxvotes){
	            maxvotes=votes[i];
	            maxcnt=1;
	        }
	        else if(votes[i]==maxvotes){
	            maxcnt++;
	        }
	    }
	    int ans=0;
	    if(maxcnt==1){
	        ans=1;
	    }
	    else if(maxcnt==2){
	        for(int i=0;i<n;i++){
	            int s=i+1;
	            int v=arr[i];
	            if(votes[s]==maxvotes && votes[v]==maxvotes){
	                ans++;
	            }
	        }
	    }
	    cout<<ans<<endl;
	}
}

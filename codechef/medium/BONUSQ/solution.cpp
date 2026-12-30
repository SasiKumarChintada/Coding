#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--){
	    int n,m,k;
	    cin>>n>>m>>k;
	    vector<int>pre(m,0);
	    int pass=0;
	    for(int i=0;i<n;i++){
	        string s;
	        cin>>s;
	        int score=0;
	        for(int j=0;j<m;j++){
	            if(s[j]=='1') score++;
	        }
	        if(score>=k){
	            pass++;
	        }
	        else if(score==k-1){
	            for(int j=0;j<m;j++){
	                if(s[j]=='0') pre[j]++;
	            }
	        }
	    }
	    int best=0;
	    for(int z=0;z<m;z++){
	        if(pre[z]>best) best=pre[z];
	    }
	    cout<<pass+best<<endl;
	}

}

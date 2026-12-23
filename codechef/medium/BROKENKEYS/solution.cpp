#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--){
	    int n;
	    cin>>n;
	    string s;
	    cin>>s;
	    string store="";
	    int cnt=1;
	    for(int i=1;i<n;i++){
	        if(s[i]==s[i-1]){
	            cnt++;
	        }
	        else{
	            if(cnt%2!=0){
	                store+=s[i-1];
	            }
	            cnt=1;
	        }
	    }
	    if(cnt%2!=0) store+=s[n-1];
	    string ans="";
	    for(char c ='a';c<='z';c++){
	        if(store.find(c)==string::npos){
	            ans+=c;
	        }
	    }
	    cout<<ans<<endl;
	}

}

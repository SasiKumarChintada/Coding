#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--){
	    int a,b,d;
	    cin>>a>>b>>d;
	    int l=min(a,b);
	    int r=max(a,b);
	    if(d==r-l){
	        cout<<r-l+1<<endl;
	    }
	    else if(d>r-l && (d+a+b)%2==0){
	        cout<<2<<endl;
	    }
	    else{
	        cout<<0<<endl;
	    }
	}

}

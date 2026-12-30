#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--){
	    int n,x;
	    cin>>n>>x;
	    vector<int>arr(n);
	    for(int &x:arr) cin>>x;
	    int sum=std::accumulate(arr.begin(), arr.end(), 0);
	    int l=x-sum;
	    unordered_map<int,int>freq;
	    for(int x:arr) freq[x]++;
	    if(freq[l]>1) cout<<"NO\n";
	    else cout <<"YES\n";
	}
}

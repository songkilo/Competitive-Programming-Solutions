#include <bits/stdc++.h>

using namespace std;
using ll = long long;
#define pb push_back
#define all(x) x.begin(), x.end()


void solution() {
	int i, n;
	cin >> n;
	vector<ll> a(n);
	for(ll &x: a){ cin >> x;}
	
	ll mod=1e9+7;
	ll res=1, c=1, e=0;
	if(a[0]==-1){
		for(i=1;i<n;i++){
			if(a[i]!=a[i-1]){
				c++;
			
			if(a[i]-a[i-1]==1){
				e++;
			}}
		}
		
		ll d=n-c;
		while(d>0){
			res = (res*2) % mod;
			d--;
		}
		res = (res*(e+1)) % mod;	
		cout << res << "\n";
		return;
	}
	else{
		for(i=1;i<n;i++){
			if(a[i]!=a[i-1]){
				c++;
			}
		}
		ll d=n-c;
		while(d>0){
			res =(res*2) % mod;
			d--;
		}
		cout << res << "\n";
		return;
	}
}
int main(){	
	ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	int t;
	cin >> t;
	while(t>0){
		solution();
		t--;
	}
	return 0;
}
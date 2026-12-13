#include <bits/stdc++.h>

using namespace std;
using ll = long long;
#define pb push_back
#define all(x) x.begin(), x.end()

ll dsum(ll x){
	ll s=0;
	while(x>0){
		 ll d = x%10;
		 s+=(d*d);
		  x/=10;
	}
	return s;
}
ll get(ll x){
	ll s=0;

	while(x != 1 && x!=4){
		x = dsum(x);
		s++;
	}
	if(x==1){
		return 0;
	}
	ll pos=0;
	
	vector<int> cycle = {4, 16, 37, 58, 89, 145, 42, 20};
	for(int i=0;i<8;i++){
		if(x == cycle[i]){
			pos = i;
		}
	}
	return (pos-s%8+8)%8+1;
}

void solution() {
	int i, n;
	cin >> n;
	vector<ll> a(n);
	for(auto &x: a){ cin >> x;}
	
	map<ll,ll> b;
	ll ans=0;
	for(i=0;i<n;i++){
		a[i] = get(a[i]);
		ans += b[a[i]];
		b[a[i]]++;
		
	}

	cout << ans << "\n";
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
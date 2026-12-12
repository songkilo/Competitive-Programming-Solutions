#include <bits/stdc++.h>

using namespace std;
using ll = long long;
#define pb push_back
#define all(x) x.begin(), x.end()
	

void solution(){
	int n, i;
	cin >> n;
	vector<ll> a(n);
	for(auto &x: a){
		cin >> x;
	}
	ll c0=0, c1=0;
	for(i=0;i<n;i++){
		if(a[i]==0){
			c0++;
		}
		else{
			c1++;
		}
	}
	if(c0>c1){
		cout << "Elsie\n";
	}
	else{
		cout << "Bessie\n";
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
#include <bits/stdc++.h>

using namespace std;
using ll = long long;
#define pb push_back
#define all(x) x.begin(), x.end()


void solution() {
	int i, n, k;
	cin >> n >> k;
	i=n;
	ll res = 1; 
	
	res = (1ll << (n-k+1)) + 2ll * (k-1);
	
	cout << res << "\n";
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
#include <bits/stdc++.h>

using namespace std;
using ll = long long;
#define pb push_back
#define all(x) x.begin(), x.end()

void solution(){
    int i, j;
    ll n, k;
    cin >> n >> k;
    vector<ll> a(n);
    for(auto &x:a){cin >> x;}
    
    ll sum=0;
    if(n==k){
    	cout << max(a[0], a[n-1]) << "\n";
    	return;
    }
    
    for(i = 0; i < min(k-1, n-k+1); i++){
        sum += max(a[i], a[n-1-i]);
    }
	
	if(k-1 < n-k+1){
		for(i = k-1;i<n-k+1;i++){
			sum += a[i];
		}
	}
	
	
	cout << sum << "\n";
	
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
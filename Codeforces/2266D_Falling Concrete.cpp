#include <bits/stdc++.h>

using namespace std;
using ll = long long;
#define pb push_back
#define all(x) x.begin(), x.end()

void solution(){
    int i;
    ll n;
    cin >> n;
	vector<ll> a(n);
	for(auto &x: a){cin >> x;}
	
	vector<ll> b(n);
	
	for(i=0;i<n;i++){
		b[i]=a[i]-i;
	}
	
	ll mx = 1, c=1;
	sort(all(b));
	
	for(i=1;i<n;i++){
		if(b[i]==b[i-1]+1){
			c++;
			mx = max(mx, c);
		}
		else if(b[i]==b[i-1]){
			continue;
		}
		else{
			c=1;
		}
	}
	cout << mx << "\n";
	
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
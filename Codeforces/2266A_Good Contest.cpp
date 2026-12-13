#include <bits/stdc++.h>

using namespace std;
using ll = long long;
#define pb push_back
#define all(x) x.begin(), x.end()

void solution(){
    int i;
    ll n;
    cin >> n;
	vector<ll> a(3);
	for(auto &x: a){cin >> x;}
	
	auto min=min_element(all(a));
	cout << n-*min << "\n";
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
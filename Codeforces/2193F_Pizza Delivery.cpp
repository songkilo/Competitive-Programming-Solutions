#include <bits/stdc++.h>

//2193F
using namespace std;
using ll = long long;
#define pb push_back
#define all(x) x.begin(), x.end()


void solution(){
	ll i, n, ax, ay, bx, by;
	cin >> n >> ax >> ay >> bx >> by;
	vector<pair<ll, ll>> xy(n);
	for(auto &z: xy){cin >> z.first;}
	for(auto &z: xy){cin >> z.second;}
	
	sort(all(xy));
	
	vector<pair<ll, ll>> y;
	y.pb({xy[0].second, {}});
	for(i=0;i<n-1;i++){
		if(xy[i].first!=xy[i+1].first){
			y.back().second = xy[i].second;
			y.pb({xy[i+1].second, {}});
		}
	}
	y.back().second = xy[n-1].second;
	
	vector<vector<ll>> dp(y.size());

	dp[0].pb(abs(y[0].second-ay)); //l
	dp[0].pb(abs(y[0].second-ay)); //l
	dp[0].pb(abs(y[0].first-ay)); //h
	dp[0].pb(abs(y[0].first-ay)); //h
	
	for(i=1;i<y.size();i++){
		dp[i].pb(min(dp[i-1][0], dp[i-1][1])+abs(y[i-1].first-y[i].second)); //l -> h -> l
		dp[i].pb(min(dp[i-1][2], dp[i-1][3])+abs(y[i-1].second-y[i].second)); //h -> h -> l
		dp[i].pb(min(dp[i-1][0], dp[i-1][1])+abs(y[i-1].first-y[i].first)); //l -> l -> h
		dp[i].pb(min(dp[i-1][2], dp[i-1][3])+abs(y[i-1].second-y[i].first)); // h -> l -> h
	}
	
	ll ans;
	int m=y.size()-1;
	
	ans = min(min(dp[m][0], dp[m][1])+abs(y[m].first-by),
		min(dp[m][2], dp[m][3])+abs(y[m].second-by));
	
	for(auto &z: y){ans+=(z.second-z.first);}	
	cout << ans+ (bx-ax) << "\n";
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
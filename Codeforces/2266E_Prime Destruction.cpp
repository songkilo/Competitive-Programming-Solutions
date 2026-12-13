#include <bits/stdc++.h>

using namespace std;
using ll = long long;
#define pb push_back	
#define all(x) x.begin(), x.end()
	

vector<ll> p[200005]; 

void prime(){
    for(ll j=2;j<=200000;j++) {
        ll m=j; 
        ll i;

        if(m%2==0){
            p[j].pb(2); 
            while(m%2==0){
                m/=2;
            }
        }

        i=3;
        while(i*i<=m){
            if(m%i==0){
                p[j].pb(i); 
                while(m%i==0){
                    m/=i;
                }
            }
            i+=2;
        }

        if(m>2) p[j].pb(m); 
    }
}

void solution(){
    int i;
    ll n, k;
    cin >> n >> k;
    vector <ll> a(n);
    for(auto &x:a) cin >> x;

    vector<ll> dp(n+1, 0);

    for(i=k+1;i<=n;i++){
        dp[i] = 1e6; 

        for(auto pr :p[i]){
            dp[i] = min(dp[i], 1+pr*dp[i/pr]);
        }
    }

    ll ans=0;
    for(i=0;i<n;i++){
        ans += dp[a[i]];
    }
    cout << ans << "\n";
}
	
int main(){
	ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);

	prime();
	int t;
	cin >> t;
	while(t>0){
		solution();
		t--;
	}
	return 0;
}
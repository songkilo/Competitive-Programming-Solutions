#include <bits/stdc++.h>

using namespace std;
using ll = long long;
#define pb push_back	
#define all(x) x.begin(), x.end()

void solution(){
	int i, n;
	cin >> n;
	string s;
	cin >> s;
	
	ll c=0;
	
	if(s[0]=='1'){
		for(i=1;i<n;i++){
			if(s[i]=='0') c++;
		}
		cout << c << "\n";
		return;
	}
	else{
		ll c2=0;
		vector<ll> x(n), y(n);
		int j=n-1;
		for(i=0;i<n;i++, j--){
			if(s[i]=='1'){
				c++;
			}
			x[i]=c;
			if(s[j]=='0'){
				c2++;
			}
			y[j]=c2;
		}
		ll ans = y[0];
		for(i=0; i<n; i++){
            ll current_cost = x[i]+(i+1<n ? y[i+1] : 0);
            
            if(current_cost < ans) {
                ans = current_cost;
            }
        }
        cout << ans << "\n";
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
#include <bits/stdc++.h>

using namespace std;
using ll = long long;
#define pb push_back
#define all(x) x.begin(), x.end()


void solution() {
	int i, j, r=0, c=0, u=0;
	ll n, m, x, y;
	cin >> n >> m >> x >> y;
	vector<ll> a(x), b(y);
	for(ll &x: a) cin >> x;
	for(ll &x: b) cin >> x;
	
	i=x-1;
	j=y-1;
	
	ll ans=0;
	
	if(m==1 && n==1){
		cout << max(a[i], b[j]) << "\n";
		return;
	}
		
	while((i>=0||j>=0) && u<n+m-1){
        if(j<0){
            if(r==n) break;
            ans+=a[i];
            i--;
            r++;
            u++;
        }
        else if (i < 0) {
            if (c == m) break;
            ans += b[j];
            j--;
            c++;
            u++;
        }
        else if(a[i]>b[j]) {
            if(r<n) {
                ans+=a[i];
                i--;
                r++;
                u++;
            }
            else{
                i--;
            }
        }
        else if(b[j]>a[i]){
            if(c<m) {
                ans+=b[j];
                j--;
                c++;
                u++;
            }
            else {
                j--;
            }
        }
        else{
            ans+=a[i];
            i--;
            j--;
            u++;
        }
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
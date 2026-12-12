#include <bits/stdc++.h>

using namespace std;
using ll = long long;
#define pb push_back
#define all(x) x.begin(), x.end()

void solution(){
    int i, n;
    cin >> n;

    vector<ll> a(n+1);
    vector<ll> diff(n+1,0);

    for(i=1;i<=n;i++){
        cin >> a[i];
    }

    for(i=1;i<=n;i++){
        ll l=a[i]*i;
        ll r=(a[i]+1)*i-1;

        if(l>=n) continue;

        r=min(r,(ll)n-1);

        diff[l]++;

        if(r+1<n){
            diff[r+1]--;
        }
    }

    vector<int> good(n,0);

    int c=0;

    for(i=0;i<n;i++){
        c+=diff[i];

        if(c==0){
            good[i]=1;
        }
    }

    vector<int> need(n,-1);

    for(int k=1;k<=n;k++){
        for(int l=0;l<n;l+=k){
            if(l/k>=a[k]) break;

            int r=min(l+k-1,n-1);

            need[r]=max(need[r],l);
        }
    }

    vector<ll> dp(n,0);

    ll ans=1;
    ll mod=1e9+7;

    int low=0;
    bool empty=true;

    for(i=0;i<n;i++){
        if(good[i]){
            dp[i]=ans;
            ans=(ans+dp[i])%mod;
        }
        if(need[i]!=-1){
            if(empty){
                ans--;
                if(ans<0){
                    ans+=mod;
                }
                empty=false;
            }
            int x=need[i];
            while(low<x){
                ans-=dp[low];
                if(ans<0){
                    ans+=mod;
                }
                low++;
            }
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
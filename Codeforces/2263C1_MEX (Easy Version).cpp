#include <bits/stdc++.h>

using namespace std;
using ll = long long;
#define pb push_back
#define all(x) x.begin(), x.end()

void solution(){
    int i, n;
    cin >> n;
    vector<ll> a(n+1);
    vector<ll> diff(n + 1, 0);

    for(i=1;i<=n;i++){
        cin >> a[i];
    }

    for(i=1;i<=n;i++){
        int l=a[i]*i;
        int r=(a[i]+1)*i-1;

        if(l>=n) continue;
		
        r=min(r,n-1);

        diff[l]++;

        if(r+1<n){
            diff[r+1]--;
        }
    }

    int c=0;
    set<ll> b;

    for(int i=0;i<n;i++){
        c+=diff[i];
        
        if(c==0){
            b.insert(i);
        }
    }

    cout << b.size() << "\n";

    for(auto y: b){
        cout << y << " ";
    }

    cout << "\n";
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
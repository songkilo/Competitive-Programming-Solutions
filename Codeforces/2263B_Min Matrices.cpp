#include <bits/stdc++.h>

using namespace std;
using ll = long long;
#define pb push_back
#define all(x) x.begin(), x.end()
	

void solution(){
	int i, j;
	ll n, k;
	cin >> n >> k;
	if(k<n||k>=2*n){
		cout << -1 << "\n";
		return;
	}
	
	ll d=n*2-k;
	if(n==1 && k==1){
		cout << 1 << "\n";
		return;
	}
	
	ll num = d+1;
    for(i=0;i<n;i++) {
        for (j=0;j<n;j++) {

            if (i==j&&i<d){
                cout << i + 1 << " ";
            }
            else {
                cout << num << " ";
                num++;
            }
        }
        cout << "\n";
        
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
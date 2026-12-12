#include <bits/stdc++.h>

using namespace std;
using ll = long long;
	

void solution(){
	ll x, y, k;
	cin >> x >>  y >> k;
	int i=0;
	
	ll d=y-x;
	ll w=0;
	while(i<k&&x+i<=d) {
        w+=d%(x+i);
        i++;
    }
	w+=(k-i)*d;
	cout << w << "\n";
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
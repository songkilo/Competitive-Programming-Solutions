#include <bits/stdc++.h>

using namespace std;
using ll = long long;

void solution(){
	ll x, y;
	cin >> x >> y;
	
	if(x==0 || y==0){
		cout << x+y << " " << 0 << "\n";
	} 
	else{
	ll i = 1;
	ll y2 = y;
	while((y2|(x+y))!= x+y) {
		while((i*2)<=(y2&~(x+y))){
			i*=2;;
		}
		y2=(y2/i)*i+i;
	}
	cout << x+y << " " << y2-y << "\n";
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
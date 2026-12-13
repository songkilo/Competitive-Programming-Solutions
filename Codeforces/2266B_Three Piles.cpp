#include <bits/stdc++.h>

using namespace std;
using ll = long long;
#define pb push_back
#define all(x) x.begin(), x.end()
	

void solution(){
    int i;
    ll a, b, c;
    cin >> a >> b >>c;
    
	if(a<b){
		if(abs(a+c-b)<abs(a-b)){
			cout << abs(a-b) << "\n";
			return;
		}
		else{
			cout << abs(a-b+c) << "\n";
			return;
		}
	}
	else{
		cout << abs(a+c-b) << "\n";
		return;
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
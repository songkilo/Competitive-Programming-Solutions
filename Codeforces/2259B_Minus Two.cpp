#include <bits/stdc++.h>

using namespace std;
using ll = long long;
	

void solution(){
	int i, n;
	cin >> n;
	vector<int> a(n);
	for(int &x: a){
		cin >> x;
	}
	int c1=0,c2=0,c3=0;
	for(i=0;i<n;i++){
		if(a[i]&1){
			c1++;
		}
		else if(a[i]%4==0){
			c3++;
		}
		else{
			c2++;
		}
	}
	cout << max({c1,c2,c3}) << "\n";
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
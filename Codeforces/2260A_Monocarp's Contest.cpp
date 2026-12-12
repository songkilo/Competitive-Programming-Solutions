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
	
	int c=0;
	if(a[0]==0 && a[n-1] == 0){
		cout << 0 << "\n";
		return;
	}
	for(i=0;i<n;i++){
		if(a[i]==0){
			c++;
		}
	}
	if(c<2){
		cout << -1 << "\n";
	}
	else if(a[0]==0 || a[n-1]==0){
		cout << 1 << "\n";
	}
	else{
		cout << 2 << "\n";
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
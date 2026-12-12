#include <bits/stdc++.h>

using namespace std;
using ll = long long;
	

void solution(){
	int n;
	cin >> n;
	vector<int> l(n), r(n), u(n), v(n);
	vector<bool> remove(n, false);
	for(int i=0;i<n;i++){
		cin >> l[i] >> r[i]>> u[i] >> v[i];
	}
	
	int m = n;
	while(m>=1){
			int j=0;
			for(int i=0;i<n && j<m;i++){
				int rrank = m-j;
				if((j+1<l[i] || j+1>r[i])&&(rrank<u[i] || rrank>v[i])){
					j++;
				}
			}
			if(j==m){
				cout << m << endl;
				return;
			}
			else{
				m--;
			}
	}
	cout << 0 << endl;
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
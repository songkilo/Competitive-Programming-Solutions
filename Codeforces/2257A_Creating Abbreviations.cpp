#include <bits/stdc++.h>

using namespace std;
using ll = long long;
	

void solution(){
	int i, j, n, m;
	cin >> n >> m;
	vector<string> w(n), a(m);
	for(string &x:w){
		cin >> x;
	}
	for(string &y:a){
		cin >> y;
	}
	for(i=0;i<m;i++){
		for(j=0;j<a[i].size();j++){
			bool inside = false;
			for(int k=0;k<n;k++){
				if(tolower(a[i][j])== w[k][0]){
					inside = true;
				}
			}
			if(!inside){
				cout << "NO" << endl;
				return;
			}
		}
	}
	cout << "YES" << endl;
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
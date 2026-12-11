#include <bits/stdc++.h>

using namespace std;
using ll = long long;

void solution(){
	int i, n, m, k=0, u;
	
	cin >> n;
	vector<int> p(n+1);
	
	for(i=2; i<=n; i++){cin>>p[i];}
	cin >> m;
	
	vector<int> a(m);
	vector<bool> c(n+1, false);
	vector<int> pos(n+1);
	
	for(i=0;i<m;i++){
		cin >> a[i];
		c[a[i]]=true;
	}
	
	for(u=n; u>=2;u--){
		if(c[u]){
			if(c[p[u]]){
				pos[k]=u;
				k++;
			} else{
				c[p[u]]=true;
			}
		}
	}
	
	cout << k << " ";
	for(i=0;i<k;i++){
		cout << pos[i] << " ";
	}
	cout << endl;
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
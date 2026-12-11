#include <bits/stdc++.h>

using namespace std;
using ll = long long;


void solution() {
	int n, i, k;
	string s;
	cin >> n >> k;
	cin >> s;
	int cur=1;
	int farm=0;
	bool need=true;
	for(i=0;i<n;i++){
		if(s[i]=='0'){
			need = false;
		}
		if((i+1)/k==cur){
			cur++;
			if(need){
				farm++;
			}
			need=true;
		}
	}
	cout << farm << "\n";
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
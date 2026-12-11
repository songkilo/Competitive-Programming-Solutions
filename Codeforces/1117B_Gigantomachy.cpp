#include <bits/stdc++.h>

using namespace std;
using ll = long long;
	

void solution(){
	int i=0, j=0, n, m;
	cin >> n >> m;
	vector<int> a(n), b(m);
	for(int &x: a){cin >> x;}
	for(int &y: b){cin >> y;}
	
	int turn_a=0, turn_b=0;
	for(i=0;i<n-1;i++){
		turn_a += a[i]-a[i+1]+1;
	}
	turn_a += a[n-1];
	
	for(j=0;j<m-1;j++){
		turn_b += b[j]-b[j+1]+1;
	}
	turn_b += b[m-1];
	
	if(turn_a<turn_b){
		cout << 2 << endl;
		return;
	}
	else{
		cout << 1 << endl;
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
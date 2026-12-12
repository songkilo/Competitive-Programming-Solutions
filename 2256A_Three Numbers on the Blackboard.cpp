#include <bits/stdc++.h>

using namespace std;
using ll = long long;
	

void solution(){
	vector<int> abc(3);
	cin >> abc[0] >> abc[1] >> abc[2];
	sort(abc.begin(), abc.end());
	if(abc[2]>=abc[0]+abc[1]){
		cout << abc[1] << endl;
	}
	else{
		cout << abc[2]-abc[0] << endl;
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
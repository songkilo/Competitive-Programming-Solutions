#include <bits/stdc++.h>

using namespace std;
using ll = long long;


void solution() {
	int i, n;
	cin >> n;
	vector<int> a(n);
	for(int &x: a){
		cin >> x;
	}
	
	int f=-1, l=-1, l_max = -1, f_max = -1, ln=-1;
	bool count = false; 
	
	if(n==1){
		if(a[0]==1||a[0]==-1){
			cout << 1;
		}
		else{
			cout << 0;
		}
	}
	else{
	for(i=0;i<n;i++){
		if(i==n-1&&a[n-1]==0 && count){
			l=ln;
		}
		if((a[i]==1 || a[i]==-1) && !count){
			f=i;
			l=i;
			count =  true; 
		}
		else if(count && a[i]==1){
			l=i;
			count = false;
			i--;
		}
		else if(count && a[i]==-1){
			ln=i;
			l=i;
		}
		if (f!=-1&&l!=-1&&(l_max==-1||l-f>l_max-f_max)){
			l_max = l;
			f_max = f;
		}
	}
	for(i=0;i<n;i++){
		if(i<f_max||i>l_max){
			if(a[i]==-1){
				cout << 0 << " ";
				continue;
			}
			cout << a[i] << " ";
		}
		else if((i==l_max || i==f_max)&&(a[i]==1||a[i]==-1)){
			cout << 1 << " ";
		}
		else{
			cout << 0 << " ";
		}
	}
	}
	cout << "\n";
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
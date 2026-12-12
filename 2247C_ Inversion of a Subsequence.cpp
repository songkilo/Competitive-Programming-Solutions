#include <iostream>
#include <vector>
#include <algorithm>
#include <cmath>
#include <numeric>

using namespace std;
using ll = long long;
	

void solution(){
	int n, i;
	cin >> n;
	vector<int> a(n), b(n);
	for(i=0;i<n;i++){cin>>a[i];}
	for(i=0;i<n;i++){cin>>b[i];}	

	int sum=0;
	
	
		if(a==b){
			cout << 0 << endl;
			return;
		}
		else{
			if(accumulate(a.begin(), a.end(),0)==0){
				cout << -1 << endl;
				return;
			}
			else if(accumulate(b.begin(),b.end(),0)== n){
				cout << -1 << endl;
				return;				
			}
		}
	
	for(i=0;i<n;i++){
		if(a[i]!=b[i]){
			sum+=a[i];
		}
	}
	
	if(sum%2==0){
		cout << 2 << endl;
		return;
	}
	else{
		cout << 1 << endl;
		return;
	}
		
	
	
}

int main(){
	int t;
	cin >> t;
	while(t>0){
		solution();
		t--;
	}
	return 0;
}
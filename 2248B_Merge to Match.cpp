#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;


int main(){
	int t, i;
	cin >> t;
	for(i=0;i<t;i++){
		long long m, n;
		cin >> m >> n;
		vector<long long> a(m), b(n);
		for(int j=0;j<m;j++){
			cin >> a[j];
		}
		for(int j=0;j<n;j++){
			cin >> b[j];
		}

	if(m<2*n){
		cout<<"NO"<<endl;
		continue; 
	}
	else{
			sort(a.begin(), a.end());
			sort(b.begin(), b.end());
			bool no=false;
			for(long long j=0;j<n;j++){
				if(a[j]>b[j]){
					no=true;
					break;
				}
				else{
					continue;
				}	
			}
			if(!no){
				long long k=n-1;
				for(long long j=m-1;j>=(m-n);j--){
					if(a[j]<b[k]){
						no=true;
						break;
					}
					else{
						k--;
						continue;
					}
				}
			}
			if(!no){
				cout << "YES" << endl;
			}
			else if(no){
cout << "NO" << endl;
			}
		}
		}
	return 0;
	
}
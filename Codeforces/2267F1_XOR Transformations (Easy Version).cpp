#include <bits/stdc++.h>

using namespace std;
using ll = long long;
#define pb push_back
#define all(x) x.begin(), x.end()

vector<int> a(2048);
int n;
	
void t(){
	priority_queue<int> b;
	
	for(int j=0;j<n;j++){
    	for(int k=j+1;k<n;k++){
			int x=a[j]^a[k];
			if((int)b.size()<n){
				b.push(x);
			}
			else if(x<b.top()){
				b.pop();
				b.push(x);
			}
		}
	}
   	for(int j=n-1;j>=0;j--){
    	a[j] = b.top();
    	b.pop();
    }
}

void solution() {
    int i, q;
    cin >> n >> q;
    vector<int> qu;
    
    for(i=0;i<n;i++){
    	cin >> a[i];
    }
    int j, k, m=0, z, mz=0;
    for(i=0;i<q;i++){
    	cin >> z;
    	qu.pb(z);
    	mz = max(z,mz);
    }
    
	vector<int> ans(2004);
    
	    ans[0] = *max_element(a.begin(), a.begin() + n)-*min_element(a.begin(), a.begin() + n);;
    
    while(m<mz && a[n-1]!=0){
		t();   
		m++;
    	ans[m] = (a[n-1]-a[0]);
    }
    for(int x: qu){
    	x>=m ?
    	cout << ans[m] << "\n": cout << ans[x] << "\n";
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

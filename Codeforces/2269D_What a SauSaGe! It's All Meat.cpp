#include <bits/stdc++.h>

using namespace std;
using ll = long long;
#define pb push_back
#define all(x) x.begin(), x.end()

int c1(int x) {
    int c=0;
    while(x>0) {
        if(x%2 == 1) {
            c++;
        }
        x/=2; 
    }
    return c%2; 
}

void solution() {
    int i, n, q;
    cin >> n >> q;
    
    vector<int> a(n+1);
    int c=0;
    
    for(i=1; i<=n;i++){
        cin >> a[i];
        if(c1(a[i]) == 0){
            c++;
        }
    }
    
    cout << c << " ";
    
    for(i=0;i<q;i++){
        int p, x;
        cin >> p >> x;
        
        if(c1(a[p]) == 0){
            c--;
        }
        
        a[p]=x;
        
        if(c1(a[p]) == 0){
            c++;
        }
        
        cout << c << " ";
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

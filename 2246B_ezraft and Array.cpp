#include <iostream>
#include <vector>
#include <numeric>
#include <cmath>

using namespace std;

int main(){
    int t, n, i;
    cin >> t;
    
    for(i=0;i<t;i++){
        cin >> n;
        if(n == 1){
            cout << 1 << "\n";
        }       
        else if(n==2){
            cout << -1 << "\n";
        }
        else if(n==3){
            cout << 1 << " " << 2 << " " << 3 << "\n";
        }
        else{
            cout << 1 << " " << 2 << " " << 3 << " ";
            long long k=6;
            for(int j=0;j < n-3; j++){
                cout << k << " ";
                k*=2ll;
            }
            cout << "\n";

        }
    }
    return 0;
}
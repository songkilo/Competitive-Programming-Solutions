#include <iostream>
#include <cmath>
#include <vector>

using namespace std;

int main(){
    int t, z, k;
    cin >> t;
    for(int i=0;i<t;i++){
        long long n;
        cin >> n;
        vector<long long> x;
        long long p10 = 10;
        
        for(int z=0;z<19;z++){
            long long div = p10 + 1;
            if (div > n) break;
            if (n % div == 0) {
                x.push_back(n / div);
            }
            p10 *= 10;
        }
        sort(x.begin(), x.end());
        if(x.empty()){
            cout << 0 << "\n";
        }
        else{
            cout << x.size();
            cout << "\n";
            for (const auto& val : x) {
                cout << val << " ";
            }
            cout << "\n";
        } 
        cout << "\n";
        
    }
    return 0;
}
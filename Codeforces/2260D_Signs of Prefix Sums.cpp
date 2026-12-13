#include <bits/stdc++.h>

using namespace std;
using ll = long long;
#define pb push_back
#define all(x) x.begin(), x.end()
	

void solution(){
	int i, n;
	cin >> n;
	string s;
	cin >> s;
	
	vector<int> dp;
	vector<pair<char, int>> sign;
	int ans=1;
	
	for(i=0;i<n;i++){
		if(sign.empty() || sign.back().first != s[i]){
			sign.pb({s[i], 1});
		}
		else{
			sign.back().second++;
		}
	}
	
	if(s[0] == '0'){
		cout << -1 << "\n";
		return;
	}
	
	if(s.find("00") != string::npos){
		cout << -1 << '\n';
		return;
	}
	
	if(s=="++" || s=="--"){
		cout << 1 << "\n";
		return;
	}
	if(s=="+-" || s=="-+"){
		cout << 2 << "\n";
		return;
	}
	
	if(sign[0].first == '+'){
		dp.pb(1);
	}
	else if(sign[0].first == '-'){
		dp.pb(-1);
	}
	else{dp.pb(0);}
	
	if(sign[0].second % 2 == 0 && sign.size() > 1 && sign[1].first == '0'){
    	ans = 2;	
	}
	if(sign.size()==1){
		cout << 1 << "\n";
		return;
	}
		
	for(i=1;i<sign.size();i++){
		if(sign[i].first != '0' && abs(dp[i-1])==1){
			ans = max(ans, 2);
			if(i == sign.size()-1){
				cout << ans << "\n";
				return;
			}
			else if(sign[i].first=='-'){
				if(sign[i].second == 2 && i<sign.size()-1 && sign[i+1].first!='0'){
					cout << 3 << "\n";
					return;
				}
				else if(sign[i].second % 2==0 && i<sign.size()-1 && sign[i+1].first=='0'){
					ans = max(ans, 2);
					dp.pb(-2);
					dp.pb(0);
					i++;
					if(i==sign.size()-1){
						cout << ans << "\n";
						return;
					}
					continue;
				}
				else{
					dp.pb(-1);
					continue;
				}
			}
			else if(sign[i].first=='+'){
				if(sign[i].second == 2 && i<sign.size()-1 && sign[i+1].first!='0'){
					cout << 3 << "\n";
					return;
				}
				else if(sign[i].second % 2==0 && i<sign.size()-1 && sign[i+1].first=='0'){
					ans = max(ans, 2);
					dp.pb(2);
					dp.pb(0);
					i++;
					if(i==sign.size()-1){
						cout << ans << "\n";
						return;
					}
					continue;
				}
				else{
					dp.pb(1);
					continue;
				}		
			}
			else{
				dp.pb(0);
				continue;
			}
		}
		
		
		else if(sign[i].first != '0' && abs(dp[i-1])==2){
			cout << 3 << "\n";
			return;
		}
		
		else if(sign[i].first != '0' && dp[i-1]==0){
			if(i == sign.size()-1){
				cout << ans << "\n";
				return;
			}
			if(sign[i].second % 2 == 0 && i < sign.size() - 1 && sign[i+1].first == '0'){
   				ans = max(ans, 2);
			}
			
			if(sign[i].first == '+'){	
				dp.pb(1);
			}
			else{
				dp.pb(-1);
			}
		}
		
		else if(sign[i].first == '0'){
			if(abs(dp[i-1])==1){	
				dp.pb(0);
				continue;
			}
			else if(abs(dp[i-1]) == 2){
				ans = max(2, ans);
				dp.pb(0);
				continue;
			}	
		}		
	}
	cout << ans << "\n";
	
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
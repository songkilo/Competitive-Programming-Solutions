#include <bits/stdc++.h>

using namespace std;
using ll = long long;
	

void solution(){
	int n;
	string s;
	cin >> n;
	cin >> s;
	if(n==1){
		if(s=="?"){
		cout << 2 << endl;
		return;}
		else{
			cout << 1 << endl;
			return;
		}
	}
	else if(n==2){
		if(s=="??"){
		cout << 4 << endl;
		return;}
		else if(s[0]=='?' || s[1] == '?'){
			cout << 2 << endl;
		}
		else{
			cout << 1 << endl;
		}
		return;
	}
	else{
		int ques_even=0, ques_odd=0;
		for(int i=0;i<n-2;i+=2){
			if(s[i]==s[i+2] && s[i]!='?' && s[i+2] != '?'){
				cout << 0 << endl;
				return;
			}
			else if(s[i]=='1' && s[i+2]=='?'){
				s[i+2]='0';
			}
			else if(s[i]=='0' && s[i+2]=='?'){
				s[i+2]='1';
			}
			else if(s[i]=='?'){
				ques_odd++;
			}
		}
		for(int i=1;i<n-2;i+=2){
			if(s[i]==s[i+2] && s[i]!='?' && s[i+2] != '?'){
				cout << 0 << endl;
				return;
			}
			else if(s[i]=='1' && s[i+2]=='?'){
				s[i+2]='0';
			}
			else if(s[i]=='0' && s[i+2]=='?'){
				s[i+2]='1';
			}
			else if(s[i]=='?'){
				ques_even++;
			}
		}
		int multi1, multi2;
		if(n%2==0){
			if(s[n-2]=='?'&&ques_odd==(n/2)-1){
				multi1=2;
			}
			else{
				multi1=1;
			}
			
			if(s[n-1]=='?'&&ques_even==(n/2)-1){
				multi2=2;
			}
			else{
				multi2=1;
			}
			cout << multi1*multi2 << endl;
			return;
		}
		else{
			if(s[n-1]=='?' && ques_odd==(n/2)){
				multi1=2;
			}
			else{
				multi1=1;
			}
			if(s[n-2]=='?' && ques_even==(n/2)-1){
				multi2=2;
			}
			else{
				multi2=1;
			}
			cout << multi1*multi2 << endl;
			return;
		}
		
		
		
		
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
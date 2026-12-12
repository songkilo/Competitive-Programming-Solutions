#include <iostream>
#include <string>

using namespace std;

int main(){
	int t, i, j;
	cin >> t;
	for(i=0; i<t; i++){
		int n, k;
		cin >> n >> k;
		if(n-k<2){
			cout << "-1" << endl;
		}
		else{
			if(k%2==0){
				for(j=0;j<n;j++){
					if(j<(k/2)+1){
						cout << "1";
					}
					else if(j< (k+2)){
						cout << "0";
					}
					else if(j>=k+2 && j%2==0){
						cout << "1";
					}
					else{
						cout << "0";
					}
					
				}
				cout << endl;
			}
			else if(k%2!=0 && n%2==0){
				cout << "0";
				for(j=1;j<n;j++){
					if(j<(k/2)+3){
						cout << "1";
					}
					else if(j<(k+3)){
						cout << "0";
					}
					else if(j>=k+3 && j%2==0){
						cout << "1";
					}
					else{
						cout << "0";
					}
					
				}
				cout << endl;
			}
			else{
				for(j=0;j<n;j++){
					if(j<(k/2)+2){
						cout << "1";
					}
					else if(j<k+2){
						cout << "0";
					}
					else if(j>=k+2 && j%2!=0){
						cout << "1";
					}
					else{
						cout << "0";
					}
					
				}
				cout << endl;
			}
		}
	}
	return 0;
}
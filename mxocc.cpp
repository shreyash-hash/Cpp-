#include<bits/stdc++.h>
using namespace std;
int main(){
	vector<int> a;
	int n;
	int m=1;
	int mx = 1;
	int occ = 1;
	cout << "Enter size: ";
	cin >> n;
	cout << "Enter elements: ";
	for(m=0; m<n; m++){
		int i;
		cin >> i;
		a.push_back(i);
	}
	int el = a[0];
	m=1;
	while(m!=n){
		if(a[m] != el){
			el = a[m];
			if(mx < occ) mx = occ;
			occ = 0;
		}
		occ = occ+1;
		m = m+1;
	}
	for(m=0; m<n; m++){
		cout << a[m] << " ";
	}
	cout << "\nMax occurence: " << mx;
}

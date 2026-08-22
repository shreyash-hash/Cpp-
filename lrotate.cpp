#include<bits/stdc++.h>
using namespace std;
void display(vector<int>& a){
    for(int m=0; m<a.size(); m++){
        cout << a[m] << " ";
    }

}
void input(vector<int>& a){
    int n,i;
	cout << "Enter size: ";
    cin >> n;
    cout << "Enter elements: ";
    for(i=0; i<n; i++){
        int m;
        cin >> m;
        a.push_back(m);
    }

}
void solve(int& a){

}
int main(){
 	vector<int> a;
	int temp,i=0,m=0;
	input(a);
	display(a);
	temp = a[0];
	int  n = a.size();
	while(i<n-1){
		a[i] = a[i+1];
		i = i+1;
	}
	a[n-1] = temp;
	cout << endl;
	display(a);
	return 0;
}

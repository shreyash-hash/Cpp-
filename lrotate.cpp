#include<bits/stdc++.h>
using namespace std;

class Solution{
	public:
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
		void solve(vector<int>& a){
			int temp,i=0;
    		temp = a[0];
    		int  n = a.size();
    		while(i<n-1){
        		a[i] = a[i+1];
        		i = i+1;
    		}
    		a[n-1] = temp;
		}

};
int main(){
 	vector<int> a;
	Solution s;
	s.input(a);
	s.display(a);
	s.solve(a);
	cout << endl;
	s.display(a);
	return 0;
}

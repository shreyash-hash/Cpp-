#include<bits/stdc++.h>
using namespace std;
void merge(vector<int>& arr, int low, int high, int mid){
	vector<int> temp;
	int left = low;
	int right = mid+1;
	while(left<=mid && right<=high){
		//if(arr[left] <= arr[right]){
		if(arr[left] >= arr[right]){
			temp.push_back(arr[left]);
			left++;
		}
		//else if(arr[left] >= arr[right]){
		else if(arr[left] <= arr[right]){
			temp.push_back(arr[right]);
			right++;
		}
	}
	while(left<=mid){
		temp.push_back(arr[left]);
		left++;
	}
	while(right<=high){
		temp.push_back(arr[right]);
		right++;
	}
	for(int i = low; i<=high; i++){
		arr[i] = temp[i-low];
	}
}

void mergesort(vector<int>& arr,int low,int high){
	if(low == high) return;
	int mid = (low+high)/2;
	mergesort(arr,low,mid);
	mergesort(arr,mid+1,high);
	merge(arr,low,high,mid);

}

int main(){

	vector<int> arr;
	arr.push_back(3);
	arr.push_back(5);
	arr.push_back(4);
	arr.push_back(1);
	arr.push_back(7);
	arr.push_back(3);
	int n = arr.size();
	mergesort(arr,0,n-1);
	for(int i: arr){
		cout << i << " ";
	}
	cout << endl;
	return 0;
}

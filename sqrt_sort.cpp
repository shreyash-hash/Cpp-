#include<bits/stdc++.h>
using namespace std;

void swap(vector<int>& a,int l, int r){
	int temp;
	temp = a[l];
	a[l] = a[r];
	a[r] = temp;
}

void solution(vector<int>&nums){
	int left=0;
	int right=nums.size()-1;
	while(left!=right){
		if(nums[left]*nums[left] < nums[right]*nums[right]){
			right--;
		}
		else if(nums[left]*nums[left] > nums[right]*nums[right]){
			swap(nums,left,right);
			right--;
		}
	}
	int m=0;
	while(m<=nums.size()-1){
		nums[m] = nums[m]*nums[m];
		m=m+1;
	}
}

int main(){
	vector<int> nums;
	int i;
	while(cin >> i){
		nums.push_back(i);
	}
	for(int i: nums){
		cout << i << " ";
	}
	cout << endl;
	solution(nums);
	
	for(int i: nums){
		cout << i << " ";
	}
	cout << endl;
	return 0;
}

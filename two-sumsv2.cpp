class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
    	int i=0;
		int need=0;
		unordered_map<int,int> mp;
		while(i<nums.size()){
			need = target - nums[i];
			if(mp.find(need) != mp.end()){
				return {mp[need],i};
			}
			mp[nums[i]] = i;
			i++;
		}
	} 

};


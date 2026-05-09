#include<iostream>
#include<vector>
using namespace std;
vector<int>PairSum(vector<int>nums,int Target) {
	vector<int>ans;
	int n=nums.size();
	for(int i=0;i<n;i++) {
		for(int j=i+1;j<n;j++) {
			if(nums[i]+nums[j]==Target) {
				ans.push_back(i);
				ans.push_back(j);
				return ans;
			}
		}
	}
	return ans;
	
}
int main() {
	vector<int>nums = {2,7,11,15};
	int Target = 9;
	vector<int>ans =PairSum(nums,Target);
	cout<<nums[0]<<", "<<nums[1]<<endl;
	return 0;
}

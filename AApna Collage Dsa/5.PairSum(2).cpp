#include<iostream>
#include<vector>
using namespace std;
vector<int>PairSum(vector<int>nums,int Target) {
	vector<int>ans;
	int n =nums.size();
	int i=0;
	 int j=i-1;
	while(i<j) {
		int PairSum = nums[i]+ nums[j];
		if(PairSum>Target){
			j--;
		}
		else if(PairSum<Target) {
			i++;
		}
		else {
			ans.push_back(i);
			ans.push_back(j);
			return ans;
		}
		 
	}
	return ans;
}
int main() {
	vector<int>nums = {2,4,6,8,9};
	int Target = 7;
	vector<int>ans = PairSum(nums,Target);
	cout<<nums[0]<<" ,"<<nums[1]<<endl;
	return 0;
}

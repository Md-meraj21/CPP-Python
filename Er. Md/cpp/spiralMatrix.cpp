#include<iostream>
#include<vector>
using namespace std;
void round(vector<vector<int>>& matrix) {
	
	int left=0;
	int right=matrix[0].size()-1;
	int bottom=matrix.size()-1;
	int top=0;
	int direction=0;
	
	while(left<=right && top<=bottom) {
		//left->right
		if(direction==0) {
			for(int col=left;col<=right;col++) {
				cout<<matrix[top][col]<<" ";
			}
			top++;
		}
		//top->bottom
		else if(direction == 1) {
			for(int row=top;row<=bottom;row++) {
				cout<<matrix[row][right]<<" ";
			}
			right--;
		}
		//right->left
		else if(direction == 2) {
			for(int col=right;col>=left;col--) {
				cout<<matrix[bottom][col]<<" ";
			}
			bottom--;
		}
		//bottom->top
		else {
			for(int row=bottom;row>=top;row--) {
				cout<<matrix[row][left]<<" ";
			}
			left++;
		}
		direction = (direction+1)%4;
	}
	
}
int main() {
	int m,n;
	
	cout<<"Enter the no :-";
	cin>>m>>n;
	
	vector<vector<int> >matrix(m, vector<int>(n));
	cout<<"Enter numbers :- ";
	for(int i=0;i<m;i++) {
		for(int j=0; j<n;j++) {
			cin >> matrix[i][j];
		}
	}
	round(matrix);
	return 0;
}

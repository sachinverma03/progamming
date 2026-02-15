#include <bits/stdc++.h>
vector<vector<int>> zeroMatrix(vector<vector<int>> &matrix, int n, int m) {
	set<int> rowSet, colSet;

	for(auto i =0; i<n; i++)
	{
		for(auto j =0; j<m; j++){
			if(matrix[i][j]==0)
			{
				rowSet.insert(i);
				colSet.insert(j);
			}
		}

	}


	// for(auto row: rowSet){
	// 	cout<<row;
	// }

	// for(auto col: colSet){
	// 	cout<<col;
	// }


	for(auto row: rowSet){
		for(auto j=0; j<m; j++){
			matrix[row][j]=0;
		}
	}


	for(auto col: colSet){
		for(auto i=0; i<n; i++){
			matrix[i][col]=0;
		}
	}

	// for(auto i =0; i<n; i++)
	// {
	// 	for(auto j =0; j<m; j++){
	// 		cout<<matrix[i][j]<<" ";
	// 	}
	// 	cout<<endl;
	// }
	return matrix;
	// Write your code here.
}

#include<stdio.h>

int main(){
	
	int i, j, n, temp, count;
	//1 2 3 4 5 6 7 8 9
	printf("Enter order of matrix:\n");
	scanf("%d", &n);
	
	printf("Enter Matrix elements:\n");
	int grid[n][n];
	
	// input matrix
	for(i=0; i<n; i++){
		for(j=0; j<n; j++){
			scanf("%d", &grid[i][j]);
		}
	}
	// For Transpose
	for(i=0; i<n; i++){
		for(j=i+1; j<n; j++){
			temp = grid[i][j];
			grid[i][j] = grid[j][i];
			grid[j][i] = temp;
		}
	}
	// For reversing transpose
	for(i=0; i<n; i++){
		count = n;
		for(j=0; j<n/2; j++){
			temp = grid[i][j];
			grid[i][j] = grid[i][count-1];
			grid[i][count-1] = temp;
			count--;
		}
	}
	
	// printf matrix
	for(i=0; i<n; i++){
		for(j=0; j<n; j++){
			printf(" %3d", grid[i][j]);
		}
		printf("\n");
	}
	return 0;
}

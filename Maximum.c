#include <stdio.h>
int main(){
	int matrix[3][3]={{67,35,82},{22,33,65},{44,32,30}};
	int max=0;
	max=matrix[0][0];
	int i,j;
	for(i=0;i<3;i++){
		for(j=0;j<3;j++){
			if(matrix[i][j]>=max){
				max=matrix[i][j];
			}
		}
	}
	printf("Maximum value in the matrix is: %d",max);
	return 0;
}

#include<stdio.h>

int main(){
	int mat1[3][3]={{12,32,21},{2,43,21},{41,33,71}};
	int mat2[3][3]={{13,4,7},{6,9,92},{11,17,13}};
	int result[3][3];
	int i,j;
	printf("matrix 1 is:\n");
	for(i=0;i<3;i++){
		for(j=0;j<3;j++){
		printf("%d ",mat1[i][j]);
		}
		printf("\n");
	}
	printf("matrix 2 is:\n");
	for(i=0;i<3;i++){
		for(j=0;j<3;j++){
			printf("%d ",mat2[i][j]);
		}
		printf("\n");
	}
	printf("Sum of two matrix\n");
	for(i=0;i<3;i++){
		for(j=0;j<3;j++){
			printf("%d ",mat1[i][j]+mat2[i][j]);
		}
		printf("\n");
	}

	
	return 0;
}

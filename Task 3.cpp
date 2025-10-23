#include<stdio.h>

int main(){
	int arr[3][3] = {{23,41,13},{71,33,42},{55,1,7}};
	int i,j,max;
	
	for(i=0;i<3;i++){
		for(j=0;j<3;j++){
			printf("%d ",arr[i][j]);
		}
		printf("\n");
	}
	max==arr[0][0];
	for(i=0;i<3;i++){
		for(j=0;j<3;j++){
			if(max<arr[i][j]){
				max = arr[i][j];
			}
		}
	}
	printf("Maximum is = %d",max);
	return 0;
}

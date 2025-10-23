#include<stdio.h>

int main(){
    size_t i,j,numlim;
    printf("\t----Multiplication table(1-5)-----\n");
    printf("number limit:");
    scanf("%d",&numlim);
    for(i=1;i<=numlim;i++){
    	printf("%4d:",i);
    	for(j=1;j<=numlim;j++){
    		printf("%4d ",i*j);
		}
		printf("\n");
	}
	return 0;
	
}

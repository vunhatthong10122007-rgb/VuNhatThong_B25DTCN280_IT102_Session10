#include <stdio.h>
int main() {

	int number[]={3,4,8,6,2,1};
	int n = sizeof(number)/sizeof(int);
	int temp,i,j;
	for(i=0; i<n-1;i++){
		for(j=0; j<n-1-i; j++){
			if(number[j]>number[j+1]){
				temp=number[j];
				number[j]=number[j+1];
				number[j+1]=temp;
			}
		}
	}
	printf("Mnag sau khi sap xep la:\n");
	for (i=0;i<n;i++){
		printf("%d ",number[i]);
	}

}

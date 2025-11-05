#include <stdio.h>

int main() {
	int i;
	int numbers[] = {2,3,4,5,4,3,6,7};
	int searchValue;
	int found=0,count=0;
	int n = sizeof(numbers)/sizeof(int);
	printf("nhap so can tim :\n");
	scanf("%d",&searchValue);
	for(i=0; i<n; i++){
		if (searchValue == numbers[i]){
			count ++;
			found=1;
			printf("phan tu %d co gia tri la %d\n", i, numbers[i]);
		}
	}
	if(count!=0){
		printf("so can tim xuat hien %d lan\n",count);
	}
	if(!found){
		printf("khong tim thay gia tri %d\n",searchValue);
	}
}

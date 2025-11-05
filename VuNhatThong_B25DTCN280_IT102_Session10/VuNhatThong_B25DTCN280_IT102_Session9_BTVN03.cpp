#include<stdio.h>

int main() {
	int i;
	int searchValue;
	int numbers[]={1,2,3,4,5,6};
	int n = sizeof(numbers)/sizeof(int);
	
	int found = 0;
	printf("Nhap gia tri can tim: ");
	scanf("%d", &searchValue);
	for(i=0 ; i<n ; i++){
		if (numbers[i] == searchValue){
			printf("Phan tu co gia tri %d o vi tri %d\n",searchValue,numbers[i]);
			found = 1;
			break;
		}
	}
	if (!found){
		printf("khong tim thay gia tri %d can tim\n",searchValue);
	}
	
}


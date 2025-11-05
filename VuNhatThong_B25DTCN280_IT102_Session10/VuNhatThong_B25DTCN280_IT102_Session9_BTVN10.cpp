
#include <stdio.h>

int main(){
	int i,j;
	int arr[]= { 1,2,3,4,5,100,20,12,16,19,21};
	int minIndex;
	int searchIndex;
	int isExist = 0;
	int left,right,mid;
	int value;
	
	printf("Nhap so muon tim: ");
	scanf("%d",&searchIndex);
	for(i = 0; i < sizeof(arr)/sizeof(int);i++ ){
		if(arr[i] == searchIndex){
			isExist = 1;
			break;
	
		}
	}if(isExist ==1){
	printf("\nVay %d nam o vi tri arr[%d]  ",searchIndex,i);
}else{printf("khong tim thay %d",searchIndex);
}

	for(i = 0; i < sizeof(arr)/sizeof(int) - 1;i++){
		minIndex = i;
		for(j = i + 1; j < sizeof(arr)/sizeof(int);j++){
			if(arr[minIndex] > arr[j]){
				minIndex = j;
			}
		}if(i != minIndex){
			int tmp = arr[i];
			arr[i] = arr[minIndex];
			arr[minIndex]= tmp;
		}
	}
	printf("\n Nhap so muon tim: ");
	scanf("%d",&value);
	left = 0;
	right = sizeof(arr)/sizeof(int) - 1;
	
	while(left <= right){
		mid = (left +  right)/2;
		
		if(arr[mid] == value){
			isExist = 1;
			break;
		}else if(value > arr[mid]){
			left = mid + 1;
		}else{
			right = mid -1;
		}
	}printf("\nVay %d nam o vi tri arr[%d] ",value,mid);
}


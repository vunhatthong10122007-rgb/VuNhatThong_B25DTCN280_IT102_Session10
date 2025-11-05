
#include <stdio.h>

int main(){
	int i,size,j;
	int productCode[100];
	float productPrize[100];
	int left,right,mid;
	int isExist = 0;
	int searchCode;
	
	printf("Nhap so luong san pham vao(1-100): ");
	do{ 
		scanf("%d",&size);
		if(size < 1 || size > 100){
			printf("Sai so luong!!Yeu cau nhap lai(tu 1 - 100): ");
		}else{
			break;
		}
	}while(1);
	
	for(i = 0; i < size; i++){
		printf("\nMa san pham thu %d la: ",i + 1);
		scanf("%d",&productCode[i]);
		printf("\nGia cua san pham thu %d la: ",i+ 1);
		scanf("%f",&productPrize[i]);
		
	}
	for(i = 0 ; i < size - 1; i++){
		for( j = 0; j < size -1 -i; j++){
			if(productCode[j] > productCode[j + 1]){
				int tmpCode = productCode[j];
				productCode[j] = productCode[j + 1];
				productCode[j + 1] = tmpCode;
				
				
				float tmpPrize = productPrize[j];
				productPrize[j] = productPrize[j + 1];
				productPrize[j + 1] = tmpPrize;
			}
			
		}
		
		
	}
	printf("\nNhap san pham muon tim (Theo ma sanpham): ");
	scanf("%d",&searchCode);
	left = 0;
	right = size -1;
	
	
	while(left <= right){
		mid = left + (right - left)/2;
		if(productCode[mid] == searchCode){
			isExist = 1;
			break;
			
		}if(searchCode > productCode[mid]){
			left = mid + 1;
			
		}else{
			right = mid -1;
		}
	}
	if(isExist==1){
		printf("San pham %d co gia la %.2f",productCode[mid],productPrize[mid]);
		
	}else{
		printf("Khong tim thay san pham!!"); 
	}
	for(i = 0; i < size - 1; i++){
		for(j = 0; j < size - 1 - i; j++){
			if(productPrize[j] > productPrize[j + 1]){
				float tmpPrize = productPrize[j];
				productPrize[j] = productPrize[j + 1];
				productPrize[j + 1] = tmpPrize;
				
				int tmpCode = productCode[j];
				productCode[j] = productCode[j + 1];
				productCode[j + 1] = tmpCode;
			}
		}
	}
	
	printf("\nDanh sach san pham sau khi sap xep theo gia ban tang dan:\n");
	for( i = 0; i < size; i++){
		printf("\t%.2f",productPrize[i]);
	}
}


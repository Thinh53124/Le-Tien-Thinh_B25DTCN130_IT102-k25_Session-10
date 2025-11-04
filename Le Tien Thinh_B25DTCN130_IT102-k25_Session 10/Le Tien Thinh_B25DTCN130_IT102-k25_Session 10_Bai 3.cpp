#include<stdio.h>

int main(){
	
	//1. Khai bao cac bien
	int i;
	int size;
	int searchValue;
	int isExist=0;
	//2. Khai bao va khoi tao mang
	printf("Nhap vao so phan tu cua mang: ");
	scanf("%d",&size);
	int numbers[size];
	for(i=0;i<size;i++){
		printf("Numbers[%d]= ",i);
		scanf("%d",&numbers[i]);
	}
	//3. Nhap gia tri can tim
	printf("Nhap vao gia tri can tim: ");
	scanf("%d",&searchValue);
	//4. Thuc hien tim kiem 
	for(i=0;i<size;i++){
		if(numbers[i]==searchValue){
			isExist = 1;
			printf("Phan tu co chi so %d co gia tri = %d\n",i,searchValue);
			break;
		}
	}
	if(!isExist){
		printf("Khong tim thay ",searchValue);
	}
}

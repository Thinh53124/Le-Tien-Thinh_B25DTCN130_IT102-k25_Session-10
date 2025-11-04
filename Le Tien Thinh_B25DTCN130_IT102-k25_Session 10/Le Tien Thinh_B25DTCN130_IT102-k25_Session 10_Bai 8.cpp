#include<stdio.h>
int main(){
	int i,j,size,tmp;
	int searchValue,left,right,mid;
	printf("Nhap vao so phan tu cua mang: ");
	scanf("%d",&size);
	int numbers[size];
	for(i=0;i<size;i++){
		printf("Numbers[%d] = ",i);
		scanf("%d",&numbers[i]);
	}
	for(i=0;i<size-1;i++){
		for(j=0;j<size-1-i;j++){
			if(numbers[j]>numbers[j+1]){
				tmp=numbers[j];
				numbers[j]=numbers[j+1];
				numbers[j+1]=tmp;
			}
		}
	}
	printf("\nMang sau khi da sap xep la: ");
	for(i=0;i<size;i++){
		printf("%d ",numbers[i]);
	}
	printf("\nNhap vao gia tri can tim: ");
	scanf("%d",&searchValue);
	left = 0; right = size - 1;
	do{
		mid = left + (right - left)/2;
		if(numbers[mid]>searchValue){
			right = mid - 1;
		}
		if(numbers[mid]!=searchValue){
			left = mid + 1;
		}
	}while(numbers[mid]!=searchValue);
	printf("\nChi so cua phan tu can tim: %d",searchValue);
}

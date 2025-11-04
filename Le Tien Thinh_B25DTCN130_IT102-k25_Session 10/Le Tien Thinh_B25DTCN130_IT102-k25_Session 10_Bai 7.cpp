#include<stdio.h>
int main(){
	int i;
	int j;
	int tmp;
	int size;
	int searchValue;
	int left, right, mid;
	printf("Nhap vao so phan tu cua mang: ");
	scanf("%d",&size);
	int numbers[size];
	for(i=0;i<size;i++){
		printf("Numbers[%d]= ",i);
		scanf("%d",&numbers[i]);
	}
	printf("Nhap vao gia tri can tim: ");
	scanf("%d",&searchValue);
	int isExist;
	for (i=0;i<size-1;i++){
		for(j=i+1;j<size;j++){
			if(numbers[i]>numbers[j]){
				isExist = 1;
				tmp = numbers[i];
				numbers[i]=numbers[j];
				numbers[j]=tmp;
			}
		}
	}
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
	printf("Phan tu co chi so %d co gia tri bang %d\n",mid,searchValue);
	if(!isExist){
		printf("Khong tim thay",searchValue);
	}
	return 0;
	
}

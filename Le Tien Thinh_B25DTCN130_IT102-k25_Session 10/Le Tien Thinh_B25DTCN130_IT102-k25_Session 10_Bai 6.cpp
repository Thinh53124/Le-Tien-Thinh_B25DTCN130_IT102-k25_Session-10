#include<stdio.h>
int main(){
	int insert;
	int numbers[5];
	int i,j;
	int size = sizeof(numbers)/sizeof(int);
	int tmp;
	printf("Nhap so phan tu cua mang: ");
	scanf("%d",&size);
	for(i=0;i<size;i++){
		printf("Numbers[%d]= ",i);
		scanf("%d",&numbers[i]);
	}
	int isSwapped=0;
	for(i=0;i<size-1;i++){
		for(j=0;j<size-1-i;j++){
			isSwapped = 1;
			if(numbers[j]>numbers[j+1]){
					tmp=numbers[j];
					numbers[j]=numbers[j+1];
					numbers[j+1]=tmp;	
			}
		}
		if(!isSwapped){
			break;
		}
	}
	printf("Mang sau khi sap xep theo thu tu tang dan la: \n");
	for(i=0;i<size;i++){
		printf("%d\t",numbers[i]);
	}
}

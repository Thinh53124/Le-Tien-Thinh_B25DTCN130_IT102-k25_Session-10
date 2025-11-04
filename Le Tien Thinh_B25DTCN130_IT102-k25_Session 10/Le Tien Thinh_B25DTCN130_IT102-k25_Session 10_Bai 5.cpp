#include<stdio.h>

int main(){
	
	int i;
	int size;
	int searchValue;
	int isExist=0;
    int maxCount = 0;
	printf("Nhap vao so phan tu cua mang: ");
	scanf("%d",&size);
	int numbers[size];
	for(i=0;i<size;i++){
		printf("Numbers[%d]= ",i);
		scanf("%d",&numbers[i]);
	}
	int result = numbers[size];
    int n = sizeof(numbers) / sizeof(numbers[size]);
	 for (int i = 0; i < n; i++) {
        int count = 0;
        for (int j = 0; j < n; j++) {
            if (numbers[i] == numbers[j])
                count++;
        }

        if (count > maxCount) {
            maxCount = count;
            result = numbers[i];
        }
    }
    printf("Phan tu xuat hien nhieu nhat trong mang la: %d",result);
}

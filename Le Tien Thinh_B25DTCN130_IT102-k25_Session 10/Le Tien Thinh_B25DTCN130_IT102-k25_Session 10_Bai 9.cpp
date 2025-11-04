#include <stdio.h>

int main () {
	int n,x,i;
	int temp; 
	printf("Nhap so luong san pham");
	scanf("%d",&n);
	int arr[n];
	for (int i = 0;i<n;i++){
		printf("Gia cua san pham thu %d la: ",i+1);
		scanf("%d",&arr[i]);
	}
	for (int i = 0;i<n-1;i++){
		for(int j = i+1;j<n;j++){
			if(arr[i]>arr[j]){
				temp = arr[i];
				arr[i] = arr[j];
				arr[j] = temp;	
			} 
		} 
	}
	printf("Danh sach gia san pham sau khi sap xep:");
	for(int i =0;i<n;i++){
		printf("%d ",arr[i]);
	}
	printf("\nDanh sach san pham va gia tuong ung:\n");
    for (int i = 0; i < n; i++) {
        printf("Ma san pham %d: %d\n", i + 1, arr[i]);
    }

    int id;
    printf("\nNhap ma san pham muon xem gia (1 den %d): ", n);
    scanf("%d", &id);

    if (id >= 1 && id <= n) {
        printf("Gia san pham co ma INDEX %d la: %d\n", id, arr[id - 1]);
    } else {
        printf("Ma san pham khong hop le!\n");
    }
	int left = 0;
	int right = n-1;
	int mid;
	int result = -1;
	while (left <= right) {
		mid = left + (right - left)/2;
		if (arr[mid]==x){
			result = mid;
			break;
		}else if(arr[mid] < x){
			left = mid +1;
		}else {
			right = mid -1;
		}
	}
	}

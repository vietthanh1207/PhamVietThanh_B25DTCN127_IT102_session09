#include <stdio.h>
int main(){
	 int n;

   
    printf("Nhap so phan tu cua mang arr[%d] : ",n);
    scanf("%d", &n);

    int arr[n];
    int count[100] = {0};

   
    printf("Nhap cac phan tu cua mang:\n");
    for (int i = 0; i < n; i++) {
    	printf("\ngia tri arr[%d] :",i+1);
        scanf("%d", &arr[i]);
        count[arr[i]]++;
    }

   
    int maxCount = 0;
    for (int i = 0; i < 100; i++) {
        if (count[i] > maxCount) {
            maxCount = count[i];
        }
    }

   
    printf("Phan tu co so lan xuat hien nhieu nhat :\n");
    for (int i = 0; i < 100; i++) {
        if (count[i] == maxCount) {
            printf("%d\n", i);
        }
    }

	return 0;
}


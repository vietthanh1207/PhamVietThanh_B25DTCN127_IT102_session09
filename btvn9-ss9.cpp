#include <stdio.h>
int main(){
	int n;
	
	printf("nhap vao so phan tu cua mang arr[] :");
	scanf("%d",&n);
	
	int arr[n];
	
	printf("\n nhap vao cac gia tri cua mang");
	
	for(int i=0; i<n; i++){
		printf("\ngia tri thu %d :",i+1);
		scanf("%d",&arr[i]);
	}
	 int dem = 0;
    int xuatHienNhieuNhat = arr[0];

    for (int i = 0; i < n; i++) {
        int flag = 0;
        for (int j = 0; j < n; j++) {
            if (arr[j] == arr[i]) {
                flag++;
            }
        }
        if (flag > dem) {
            dem = flag;
            xuatHienNhieuNhat = arr[i];
        }
    }
    printf("Phan tu xuat hien nhieu nhat la: %d (xuat hien %d lan)\n", xuatHienNhieuNhat, dem);


	return 0;
}


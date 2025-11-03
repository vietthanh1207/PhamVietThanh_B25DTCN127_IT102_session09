#include <stdio.h>
int main(){
	int n;
	float sum=0;
	
	printf("nhap vao so phan tu cua mang arr[] :");
	scanf("%d",&n);
	
	int arr[n];
	
	printf("\n nhap vao cac gia tri cua mang");
	
	for(int i=0; i<n; i++){
		printf("\ngia tri thu %d :",i+1);
		scanf("%d",&arr[i]);
	}
	for(int i=0;i<n;i++){
		sum += arr[i];
	}
	printf("\ngia tri trung binh cua cac phan tu trong mang arr[%d] la %.2f:",n,sum/n);
	return 0;
}


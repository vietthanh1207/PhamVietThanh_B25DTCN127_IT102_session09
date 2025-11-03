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
	printf("cac gia tri trong mang arr [%d] la :",n);
	for(int i=0; i<n;i++){
		printf(" %d",arr[i]);
	}

	return 0;
}


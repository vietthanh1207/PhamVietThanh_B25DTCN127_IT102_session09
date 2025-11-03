#include <stdio.h>
int main(){
	int n,x;	
	
	printf("nhap vao so phan tu cua mang arr[] :");
	scanf("%d",&n);
	
	int arr[n];
	
	printf("\n nhap vao cac gia tri cua mang");
	
	for(int i=0; i<n; i++){
		printf("\ngia tri arr[%d]:",i);
		scanf("%d",&arr[i]);
	}
	
	printf("\nnhap vao gia tri x :",x);
	scanf("%d",&x);
	
	printf("\nvi tri ma x xuat hien la :");
	for(int i=0;i<n;i++){
		if(arr[i]==x){
			printf("\narr[%d]",i);
		}
	}
	
	

	return 0;
}


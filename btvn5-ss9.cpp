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
	int demSoChan=0;
	int demSoLe=0;
	
	printf("\n\ncac so chan trong mang la :");
	for(int i=0; i<n;i++){
		if(arr[i]%2==0){
			printf("%d",arr[i]);
			demSoChan++;
		}
	}
	printf("\ncac so le trong mang la :");
	for(int i=0; i<n;i++){
		if(arr[i]%2!=0){
			printf("%d",arr[i]);
			demSoLe++;
		}
	}
	printf("\n\ntong so chan la :%d",demSoChan);
	printf("\ntong so le la : %d\n",demSoLe);

	return 0;
}


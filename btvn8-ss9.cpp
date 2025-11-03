#include <stdio.h>
int main(){
	int n;
	int sum=0;
		
	printf("nhap vao so phan tu cua mang arr[] :");
	scanf("%d",&n);
	
	int arr[n];
	
	printf("\n nhap vao cac gia tri cua mang");
	
	for(int i=0; i<n; i++){
		printf("\ngia tri thu %d :",i+1);
		scanf("%d",&arr[i]);
	}
	printf("\n\ncac so nguen to la:");
	for(int i=0;i<n;i++){
		int flag=0;
		for(int j=2;j<arr[i];j++){
			if(arr[i]%j==0){
				flag=1;
				break;
			}
		}
		if(flag==0){
			printf("%d ",arr[i]);
			sum += arr[i];
		}
	}
	printf("\ntong cac so nguyen to la : %d\n\n",sum);

	return 0;
}


#include <stdio.h>
int main(){
	int n,i,x;
	int sum=0;
	printf("Nhap so luong phan tu trong day: ");
	scanf("%d",&n);
	
	for(i=0;i<n;i++){
		printf("Nhap ca so: ");
		scanf("%d",&x);
		if(x%2 !=0){
			sum=sum +x;
		}
	}
	printf("Tong cac so le trong day la: %d\n",sum);
}


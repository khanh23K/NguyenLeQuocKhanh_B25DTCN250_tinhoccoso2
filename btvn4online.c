#include <stdio.h>
int main(){
	int n;
	printf("Nhap so tuoi cua ban: ");
	scanf("%d",&n);
	
	if(n<12){
		printf("Tre con",n);
	}else if(n>=13 && n<=17){
		printf("Thanh nien",n);
	}else if (n>=18 && n<=59){
		printf("Nguoi lon",n);
	}else{
		printf("Nguoi cao tuoi",n);
	}
return 0;
}


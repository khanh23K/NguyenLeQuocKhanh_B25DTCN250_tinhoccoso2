#include <stdio.h>
int main(){
	int m;
	float a,b;
	do{
		printf("1.Tinh tong 2 so.\n");
		printf("2.Tinh hieu 2 so.\n");
		printf("3.tinh tich 2 so.\n");
		printf("4.Thoat.\n");
		printf("Nhap lua chon:");
		scanf("%d",&m);
		 
		 if(m>=1 && m<=3){
		 	printf("nhap so thu nhat: ");
		 	scanf("%f",&a);
		 	printf("nhap so thu hai:");
		 	scanf("%f",&b);
		 }
		 switch(m){
		 	case 1:
		 	printf("Tong = %.2f\n", a + b);
		 	break;
		 	case 2:
		 	printf("Hieu = %.2f\n",a - b);
		 	break;
		 	case 3:
		 	printf("Tich = %.2f\n",a * b);
		 	break;
		 	case 4:
		 	printf("Cam on vi da den.\n");
		 	break;
		 	default:
		 		printf("Lua chon cua ban ko hop le!\n");
		 }
	}while(m!=4);

}


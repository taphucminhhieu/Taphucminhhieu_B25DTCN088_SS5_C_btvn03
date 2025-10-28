#include <stdio.h>

int main () {
	int a;
	printf("Nhap Diem :");
	scanf("%d",&a);
	
	if(a>=8) {
		printf("hoc luc gioi");
	}else if(a >=6.5){
		printf("hoc luc kha");
	}else if (a >= 5){
		printf("hoc luc trung binh");
	}else if (a < 5){
		printf("hoc luc yeu");
	}

}

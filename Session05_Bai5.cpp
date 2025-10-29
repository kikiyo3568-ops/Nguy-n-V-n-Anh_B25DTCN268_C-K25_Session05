#include <stdio.h>
#include <math.h>
int main() {
	int tuoi;
	
	printf("Nhap so tuoi cua ban: ");
	scanf("%d",&tuoi);
	
	if(tuoi<0 || tuoi>125){
		printf("Loi! - Ban nhap vao tuoi khong dung");
	}else{
		int ve;
		if(tuoi<6){
			ve = 0;
		}else if(tuoi<=18){
			ve = 20000*50/100;
		}else if(tuoi<=60){
			ve = 20000;
		}else {
			ve = 20000*70/100;
	}
	printf("Ban %d tuoi - Ve la: %d VND",tuoi,ve);
	}
	return 0;
    
}


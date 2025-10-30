#include <stdio.h>
#include <math.h>
int main() {
    int a, b, i, j, min, max,c;
    printf("Nhap 2 so: ");
    scanf("%d %d", &a, &b);
    min = (a < b) ? a : b;
    max = (a > b) ? a : b;
    printf("Cac so nguyen to giua %d va %d la:", min, max);
    for (i=min;i<=max;i++){
    	if(i<2) continue;
   		c=1;
		for(j=2;j<=sqrt(i);j++){
			if (i%j==0){
				c=0;
				break;
		}
	}if (c) printf(" %d  ",i);
}return 0;
}
	
         

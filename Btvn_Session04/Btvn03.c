#include <stdio.h>
int main (){
	int number;
	printf ("Nhap vaoo so nguyen : ");
	scanf ("%d",&number);
	if(number%3==0 && number%5==0){
		printf ("So vua nhap chia het cho 3 va 5");
	}
	else if (number %5==0){
		printf ("So vua nhap chia het cho 5");
	}
	else {
		printf ("so vua nhap chia het cho 3");
	}
	return 0;
}

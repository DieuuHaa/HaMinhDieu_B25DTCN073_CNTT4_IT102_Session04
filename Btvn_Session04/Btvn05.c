#include <stdio.h>
int main (){
	int number1;
	printf ("Nhap vao so thu nhat: ");
	scanf ("%d",&number1);
	int number2;
	printf ("Nhap vao so thu 2: ");
	scanf ("%d",&number2);
	int number3;
	printf ("Nhap vao so thu 3: ");
	scanf ("%d",&number3);
	if ((number3>number1 && number3<number2) || (number3<number1 && number3>number2)) {
		printf ("So thu 3 nam trong khoang giua so thu nhat va so thu 2");
	}
	else {
		printf ("So thu 3 khong nam trong khoang giua so 1 va so 2");	
	}
	return 0;
}




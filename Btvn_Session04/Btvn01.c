#include <stdio.h>
int main (){
	int number;
	printf ("Nhap vao mot so nguyen : ");
	scanf ("%d",&number);
	if (number<0){
		printf ("so am");
	}
    else {
    	printf ("so duong");
	}
	return 0;
}

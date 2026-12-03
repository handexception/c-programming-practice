#include<stdio.h>

int main()
{/*
	int a;  //tamsayý a=5
	a=5;    
	*/
	int a=5, b=4;
	printf("a nin degeri = %d  \n",a);   
	printf("a nin degeri = %d  b=%d ",a,b);   
	
	printf("\na + b = %d", a+b );
	printf("\na - b = %d", a-b );
	printf("\na * b = %d", a*b );
	printf("\na / b = %f", (float)a/b );
	
	
	
	char kr='a';
	printf("\nkr nin degeri = %c", kr);
	printf("\nkr nin degeri = %d", kr);
	
	char adsoyad[20]="hande yavas";
	printf("\n%s", adsoyad);
	
	float c=5.5;
	printf("\nc nin degeri = %f", c);
	printf("\nc nin degeri = %.2f", c);	
	
	return 0;
}



#include<stdio.h>

int main()
{
	int a;
	printf("istediðiniz sayiyi giriniz: "); 
	scanf("%d", &a);
	printf("\n girilen sayi : %d", a);  
	 
	int b;
	printf("\n2. sayiyi giriniz: ");
	scanf("%d", &b);
	printf("\n girilen sayi : %d", b);  
	
	printf("\n sonuc : %d", a+b); 
	
	return 0;
}

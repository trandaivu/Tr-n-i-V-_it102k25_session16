#include <stdio.h>
#include <math.h>
#include <string.h>

int main (){
	char str [100];
	
	printf ("nhap chuoi");
	
	fgets(str,sizeof(str),stdin);
	str[strcspn(str, "\n")] = '\0';
	
	printf ("chuoi vua nhap : %s\n",str);
	
	int length =strlen(str);
	
	printf ("do dai chuoi la :%d\n",length);
	 
	
}

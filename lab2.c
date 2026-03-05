#include <stdlib.h>
#include <stdio.h>

int function(int y){
	y=y-2;
	y=function(y);
	return y;
}

int main(){
	int a=30, i=0;
	
	while (a>0){
		a=function(a);
		i++;
	}
	printf("%d", i);
	return 0;	
}


#include <stdio.h>
int number(int n)
  {
	if (n<=0)
	
	return 0;
	else{
	
	return(n+number(n-1));
        }
  }
int main(){
	int n;
	scanf("%d",&n);
	printf("number=%d",number(n));
	return 0;
	}
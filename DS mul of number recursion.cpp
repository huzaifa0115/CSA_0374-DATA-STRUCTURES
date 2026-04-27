#include <stdio.h>
int mul(int x,int y)
 {
 	if(y==0)
 	return 0;
 	else
 	return x + mul(x,y-1);
 }
 int main(){
 	int x,y;
 	scanf("%d %d",&x,&y);
 	printf("multiplication:%d", mul(x,y));
 	return 0;
 }

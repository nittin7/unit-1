#include<stdio.h>
int main(){
	for(int i=1;i<=5;i++){
		for(int j=i;j%2==1;j++){
			printf("NUMBER  %d\n",j);
		}
	}
	return 0;
}
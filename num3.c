#include<stdio.h>
int main(){
	for(int i=1;i<=5;i++){
		if(i==2||i==4){
			continue;
		}
		printf("NUMBER %d\n",i);
	}
	return 0;
}

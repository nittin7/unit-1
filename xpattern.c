#include<stdio.h>
int main(){
	int i,j,n=5;
	for(i=1;i<=n;i++){
		if(i<=3){
			for(j=1;j<=n;j++){
				if(j<=6-i && j>=i){
				printf(" * ");
				}
				else{
				printf("   ");
				}
			}
		}
		else{
			for(j=1;j<=n;j++){
				if(j>=6-i&&j<=i){
					printf(" * ");
				}
				else{
					printf("   ");
				}
			}
		}
		printf("\n");
	}
	return 0;
}
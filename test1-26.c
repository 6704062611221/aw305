#include<stdio.h>
int main(){
	int k,i,j,n,sum=0,f;
	char y[100][50],h[50];
	scanf("%d",&k);
	if(k >= 1 && k <= 50){
		 for(i=0;i<k;i++){
		scanf(" %c",&h[i]);
	}
	scanf("%d",&n);
	if(n >= 1 && n <= 100){
			for(i=0;i<n;i++){
		for(j=0;j<k;j++){
			scanf(" %c",&y[i][j]);
		}
	}
	for(i=0;i<n;i++){
		for(j=0;j<k;j++){
			if(h[j] == y[i][j]){
				sum = sum+1;
			}
		}
		printf("std %d => %d\n",i+1,sum);
		sum=0;
	}
	}
	}	
}

#include<stdio.h>
#include<stdlib.h>
#include<time.h>
void quetomo(int x){
	if(x==1){
		printf("te");
	}
	else if(x==2){
		printf("coffe\n");
		do{
	
		if(x==1^x==2){
			if(x==1){
				printf("coffe black");
			}
			else{
				printf("coffe with milk");
			}
		}
	    	}
	    	while(x==0&&x==2&&x==1);
	}
	else if(x==3){
		printf("mate");
	}
	else{
		printf("unlucky, its 0, come back to execute program");
	}
}
void quetomo2(int m){
	if(m%2!=0){
		printf("tomo mate");
	}
	else{
		printf("no tomo mate");
	}
}
main(){
	int x,m;
	int ub = 3;
	int lb = 0;
	int expression;
	srand(time(NULL));
	printf("elija una opcion:\n");
		printf("1)mate si o no:\n");
		printf("2)mate, te o cafe:\n");
	scanf("%d",&expression);
	switch (expression){
    case 1:
	x=(rand() % (ub - lb + 1)) + lb ;
    quetomo2(x);
    break;
    case 2:
	m=(rand() % (ub - lb + 1)) + lb ;
    quetomo(m);
	break;
	default:
		printf("opcion invalida");
	return 0;	
	}
}

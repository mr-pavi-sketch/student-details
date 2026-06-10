#include "header.h"
void Exit(struct st *ptr){
	int op;
	printf("Are you sure want to Exit \n1)save and Exit\n2)Exit");
	scanf("%d",&op);
	switch (op){
		case 1:
			save(ptr);break;
		default:
			return;
	}

}

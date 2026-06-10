#include "header.h"
int main(){
	struct st *hptr=0;
	int op=1;
	int x;
	x=add_first(&hptr);
	while(op){
	printf("\t\t___________________________________________\n");
	printf("\t\t|					  |\n");
	printf("\t\t|	***STUDENT RECORD MENU***	  |\n");
	printf("\t\t|_________________________________________|\n");
	printf("\t\t|					  |\n");
	printf("\t\t|	     1)add new Record 		  |\n");
	printf("\t\t|	     2)Delete A Record		  |\n");
	printf("\t\t|	     3)Show the List		  |\n");
	printf("\t\t|	     4)Save			  |\n");
	printf("\t\t|	     5)Exit			  |\n");
	printf("\t\t|	     6)sort the list		  |\n");
	printf("\t\t|	     7)Delete All Record	  |\n");
	printf("\t\t|_________________________________________|\n");
	scanf("%d",&op);
	switch (op){
		case 1: x=add(&hptr,x);break;
		case 2: del(&hptr);break;
		case 3: show(hptr);break;
		case 4: save(hptr);break;
		case 5: Exit(hptr);return 0;
		case 6: sort(&hptr);break;
		case 7: del_all(&hptr);break;
	}
	}
}




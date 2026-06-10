#include "header.h"
int add_first(struct st **ptr){
        FILE *fs=fopen("stud_record.txt","r");
	char ch[20];
        while((fscanf(fs,"%s",ch)!=EOF)){
        struct st *temp=(struct st *)malloc(sizeof(struct st));
	strcpy(temp->name,ch);
	fscanf(fs,"%d",&temp->marks);
					
        temp->roll=number++;
        if(*ptr==0)
                *ptr=temp;
       
        else
                Last->next=temp;
        temp->next=0;
        Last=temp;
	}
	return number;
}

#include "header.h"
void swap(struct st *a, struct st *b)
{
    int t;

    t=a->roll;
    a->roll=b->roll;
    b->roll=t;

    t=a->marks;
    a->marks=b->marks;
    b->marks=t;

    char name[20];
    strcpy(name,a->name);
    strcpy(a->name,b->name);
    strcpy(b->name,name);
}

void sort(struct st **ptr){
	printf("sorting the student record based on\n 1)roll number\n2)marks\n");
	int op;
	scanf("%d",&op);
	switch (op)
	{
		case 1:

struct st *temp,*min;
temp=*ptr;

while(temp)
{
    min=temp;

    struct st *last=temp->next;

    while(last)
    {
        if(last->roll < min->roll)
            min=last;

        last=last->next;
    }

    if(min!=temp)
    	swap(min,temp);

    temp=temp->next;

}
break;
case 2:
temp=*ptr;

while(temp)
{
    min=temp;

    struct st *last=temp->next;

    while(last)
    {
        if(last->marks > min->marks)
            min=last;

        last=last->next;
    }

    if(min!=temp)
    {
        int r,m;
        char name[20];

        r=temp->roll;
        temp->roll=min->roll;
        min->roll=r;

        m=temp->marks;
        temp->marks=min->marks;
        min->marks=m;

        strcpy(name,temp->name);
        strcpy(temp->name,min->name);
        strcpy(min->name,name);
    }

    temp=temp->next;
}
}
}

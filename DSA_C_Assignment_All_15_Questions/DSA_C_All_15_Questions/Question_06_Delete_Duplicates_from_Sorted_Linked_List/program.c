#include <stdio.h>
#include <stdlib.h>
typedef struct N{int x;struct N*n;}N;
int main(){int k,x;N*h=NULL,*t=NULL;scanf("%d",&k);while(k--){scanf("%d",&x);N*p=malloc(sizeof(N));p->x=x;p->n=NULL;if(!h)h=p;else t->n=p;t=p;}for(N*p=h;p&&p->n;){if(p->x==p->n->x){N*q=p->n;p->n=q->n;free(q);}else p=p->n;}for(N*p=h;p;p=p->n)printf("%d ",p->x);puts("");}

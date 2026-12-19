#include <stdio.h>
#include <stdlib.h>
typedef struct N{int x;struct N*n;}N;
int main(){int k,x;N d,*t=&d;d.n=NULL;scanf("%d",&k);while(k--){scanf("%d",&x);t->n=malloc(sizeof(N));t=t->n;t->x=x;t->n=NULL;}N*p=&d;while(p->n&&p->n->n){N*a=p->n,*b=a->n;a->n=b->n;b->n=a;p->n=b;p=a;}for(p=d.n;p;p=p->n)printf("%d ",p->x);puts("");}

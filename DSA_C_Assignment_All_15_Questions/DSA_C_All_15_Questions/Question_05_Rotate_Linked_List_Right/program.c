#include <stdio.h>
#include <stdlib.h>
typedef struct N{int x;struct N*n;}N;
int main(){int k,x;N*h=NULL,*t=NULL;scanf("%d",&k);for(int i=0;i<k;i++){scanf("%d",&x);N*p=malloc(sizeof(N));p->x=x;p->n=NULL;if(!h)h=p;else t->n=p;t=p;}long long r;scanf("%lld",&r);if(h&&h->n){int len=1;for(N*p=h;p->n;p=p->n)len++;r%=len;if(r){t->n=h;int s=len-r;N*p=h;while(--s)p=p->n;h=p->n;p->n=NULL;}}for(N*p=h;p;p=p->n)printf("%d ",p->x);puts("");}

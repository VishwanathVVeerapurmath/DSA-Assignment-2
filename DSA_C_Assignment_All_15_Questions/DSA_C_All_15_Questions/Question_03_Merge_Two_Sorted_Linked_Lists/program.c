#include <stdio.h>
#include <stdlib.h>
typedef struct N{int x;struct N*n;}N;
N*add(N*h,int x){N*p=malloc(sizeof(N));p->x=x;p->n=NULL;if(!h)return p;N*q=h;while(q->n)q=q->n;q->n=p;return h;}
int main(){N*a=NULL,*b=NULL,*d=NULL;int n,m,x;scanf("%d",&n);while(n--){scanf("%d",&x);a=add(a,x);}scanf("%d",&m);while(m--){scanf("%d",&x);b=add(b,x);}while(a&&b){if(a->x<=b->x){d=add(d,a->x);a=a->n;}else{d=add(d,b->x);b=b->n;}}while(a){d=add(d,a->x);a=a->n;}while(b){d=add(d,b->x);b=b->n;}for(N*p=d;p;p=p->n)printf("%d ",p->x);puts("");}

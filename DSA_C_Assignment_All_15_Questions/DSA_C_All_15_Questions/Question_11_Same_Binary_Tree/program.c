#include <stdio.h>
int a[1000],b[1000];int main(){int n,m,ok=1;scanf("%d",&n);for(int i=0;i<n;i++)scanf("%d",&a[i]);scanf("%d",&m);for(int i=0;i<m;i++)scanf("%d",&b[i]);if(n!=m)ok=0;else for(int i=0;i<n;i++)if(a[i]!=b[i])ok=0;puts(ok?"Same":"Not same");}

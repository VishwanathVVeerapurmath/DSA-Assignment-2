#include <stdio.h>
int main(){int n,a[1000],x=-1,y=-1;scanf("%d",&n);for(int i=0;i<n;i++)scanf("%d",&a[i]);for(int i=0;i<n-1;i++)if(a[i]>a[i+1]){if(x==-1)x=i;y=i+1;}if(x!=-1){int t=a[x];a[x]=a[y];a[y]=t;}for(int i=0;i<n;i++)printf("%d ",a[i]);puts("");}

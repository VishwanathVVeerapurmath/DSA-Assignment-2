#include <stdio.h>
void in(int a[],int i,int n){if(i>=n||a[i]==-1)return;in(a,2*i+1,n);printf("%d ",a[i]);in(a,2*i+2,n);}
int main(){int n,a[1000];scanf("%d",&n);for(int i=0;i<n;i++)scanf("%d",&a[i]);in(a,0,n);puts("");}

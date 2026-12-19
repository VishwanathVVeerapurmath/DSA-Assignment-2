#include <stdio.h>
int a[1000];int mir(int i,int j,int n){if(i>=n||j>=n)return i>=n&&j>=n;if(a[i]==-1||a[j]==-1)return a[i]==-1&&a[j]==-1;return a[i]==a[j]&&mir(2*i+1,2*j+2,n)&&mir(2*i+2,2*j+1,n);}
int main(){int n;scanf("%d",&n);for(int i=0;i<n;i++)scanf("%d",&a[i]);puts(n&&a[0]!=-1&&mir(1,2,n)?"Symmetric":"Not symmetric");}

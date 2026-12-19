#include <stdio.h>
#include <stdlib.h>
int main(){int n,a[100000],limit,best=0;scanf("%d",&n);for(int i=0;i<n;i++)scanf("%d",&a[i]);scanf("%d",&limit);for(int l=0;l<n;l++){int mn=a[l],mx=a[l];for(int r=l;r<n;r++){if(a[r]<mn)mn=a[r];if(a[r]>mx)mx=a[r];if(mx-mn<=limit&&r-l+1>best)best=r-l+1;}}printf("%d\n",best);}

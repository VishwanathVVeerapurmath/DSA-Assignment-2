#include <stdio.h>
int main(){int n;long long d[9]={0};scanf("%d",&n);d[0]=1;for(int i=1;i<=n;i++)for(int j=1;j<=i;j++)d[i]+=d[j-1]*d[i-j];printf("Number of structurally unique BSTs: %lld\n",d[n]);printf("To generate each tree, choose each value as root and recursively generate left and right subtrees.\n");}

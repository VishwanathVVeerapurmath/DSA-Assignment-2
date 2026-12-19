#include <stdio.h>
#include <string.h>
int main(){char s[30005];int st[30005],top=-1,last=-1,best=0;scanf("%30000s",s);for(int i=0;s[i];i++){if(s[i]=='(')st[++top]=i;else if(top<0)last=i;else{top--;int len=top<0?i-last:i-st[top];if(len>best)best=len;}}printf("%d\n",best);}

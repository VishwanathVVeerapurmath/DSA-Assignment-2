#include <stdio.h>
#include <string.h>
int main(){char s[10005],st[10005];int top=-1,ok=1;scanf("%10000s",s);for(int i=0;s[i];i++){char c=s[i];if(c=='('||c=='['||c=='{')st[++top]=c;else if(top<0){ok=0;break;}else{char x=st[top--];if(!((x=='('&&c==')')||(x=='['&&c==']')||(x=='{'&&c=='}'))){ok=0;break;}}}if(top!=-1)ok=0;puts(ok?"Valid":"Invalid");}

#include <stdio.h>
int main(){int n,a[1000],used[1000]={0};scanf("%d",&n);for(int i=0;i<n;i++)scanf("%d",&a[i]);for(int i=0;i<n;i++)if(!used[i]){int c=1;for(int j=i+1;j<n;j++)if(a[i]==a[j]){c++;used[j]=1;}printf("%d: %d\n",a[i],c);}}

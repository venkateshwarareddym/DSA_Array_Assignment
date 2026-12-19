#include <stdio.h>
int main(){int n,a[100],v,p,d;scanf("%d",&n);for(int i=0;i<n;i++)scanf("%d",&a[i]);scanf("%d%d%d",&v,&p,&d);for(int i=n;i>=p;i--)a[i]=a[i-1];a[p-1]=v;n++;for(int i=d-1;i<n-1;i++)a[i]=a[i+1];n--;for(int i=0;i<n;i++)printf("%s%d",i?" ":"",a[i]);puts("");}

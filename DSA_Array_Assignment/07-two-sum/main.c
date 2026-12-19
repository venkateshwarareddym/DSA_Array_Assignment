#include <stdio.h>
int main(){int n,a[10000];long long t;scanf("%d",&n);for(int i=0;i<n;i++)scanf("%d",&a[i]);scanf("%lld",&t);for(int i=0;i<n;i++)for(int j=i+1;j<n;j++)if((long long)a[i]+a[j]==t){printf("%d %d\n",i,j);return 0;}puts("-1 -1");}

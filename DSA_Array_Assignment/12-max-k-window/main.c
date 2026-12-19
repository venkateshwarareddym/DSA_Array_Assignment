#include <stdio.h>
int main(){int n,k;long long a[100000],s=0,b;scanf("%d%d",&n,&k);for(int i=0;i<n;i++)scanf("%lld",&a[i]);if(n<k){puts("-1");return 0;}for(int i=0;i<k;i++)s+=a[i];b=s;for(int i=k;i<n;i++){s+=a[i]-a[i-k];if(s>b)b=s;}printf("%lld\n",b);}

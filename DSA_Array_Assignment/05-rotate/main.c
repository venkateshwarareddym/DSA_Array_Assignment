#include <stdio.h>
int main(){int n,a[1000];long long k;scanf("%d",&n);for(int i=0;i<n;i++)scanf("%d",&a[i]);scanf("%lld",&k);k%=n;printf("Left:");for(int i=0;i<n;i++)printf(" %d",a[(i+k)%n]);printf("\nRight:");for(int i=0;i<n;i++)printf(" %d",a[(i-k+n)%n]);puts("");}

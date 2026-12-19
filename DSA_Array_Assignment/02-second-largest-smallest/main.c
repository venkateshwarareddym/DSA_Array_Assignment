#include <stdio.h>
#include <limits.h>
int main(){int n;long long x,lo=LLONG_MAX,l2=LLONG_MAX,hi=LLONG_MIN,h2=LLONG_MIN;scanf("%d",&n);for(int i=0;i<n;i++){scanf("%lld",&x);if(x<lo){l2=lo;lo=x;}else if(x>lo&&x<l2)l2=x;if(x>hi){h2=hi;hi=x;}else if(x<hi&&x>h2)h2=x;}if(l2==LLONG_MAX||h2==LLONG_MIN)puts("At least two distinct values are required.");else printf("%lld %lld\n",h2,l2);}

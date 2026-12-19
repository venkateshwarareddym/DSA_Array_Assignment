#include <stdio.h>
int main(){int n;long long x,cur,best;scanf("%d",&n);scanf("%lld",&cur);best=cur;for(int i=1;i<n;i++){scanf("%lld",&x);cur=cur+x>x?cur+x:x;if(cur>best)best=cur;}printf("%lld\n",best);}

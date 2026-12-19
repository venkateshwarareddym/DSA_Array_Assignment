#include <stdio.h>
int main(){int n,a[100000],cand=0,v=0,c=0;scanf("%d",&n);for(int i=0;i<n;i++)scanf("%d",&a[i]);for(int i=0;i<n;i++){if(v==0)cand=a[i],v=1;else if(a[i]==cand)v++;else v--;}for(int i=0;i<n;i++)if(a[i]==cand)c++;printf("%d\n",c>n/2?cand:-1);}

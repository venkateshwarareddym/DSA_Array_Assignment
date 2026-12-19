#include <stdio.h>
int main(){int n,a[1000],b[1000],m=0;scanf("%d",&n);for(int i=0;i<n;i++)scanf("%d",&a[i]);for(int i=0;i<n;i++){int seen=0;for(int j=0;j<m;j++)if(b[j]==a[i])seen=1;if(!seen)b[m++]=a[i];}for(int i=0;i<m;i++)printf("%s%d",i?" ":"",b[i]);puts("");}

#include <stdio.h>
int main(){int n,a[100][100];long long s=0;scanf("%d",&n);for(int i=0;i<n;i++)for(int j=0;j<n;j++)scanf("%d",&a[i][j]);for(int i=0;i<n;i++)s+=a[i][n-1-i];printf("%lld\n",s);}

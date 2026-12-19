#include <stdio.h>
int main(){int n,a[1000],first=1;scanf("%d",&n);for(int i=0;i<n;i++)scanf("%d",&a[i]);for(int i=0;i<n;i++){int c=0;for(int j=0;j<n;j++)if(a[i]==a[j])c++;if(c==1){printf("%s%d",first?"":" ",a[i]);first=0;}}puts("");}

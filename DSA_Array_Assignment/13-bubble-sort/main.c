#include <stdio.h>
int main(){int n,a[10000];scanf("%d",&n);for(int i=0;i<n;i++)scanf("%d",&a[i]);for(int i=0;i<n-1;i++){int sw=0;for(int j=0;j<n-1-i;j++)if(a[j]>a[j+1]){int t=a[j];a[j]=a[j+1];a[j+1]=t;sw=1;}if(!sw)break;}for(int i=0;i<n;i++)printf("%s%d",i?" ":"",a[i]);puts("");}

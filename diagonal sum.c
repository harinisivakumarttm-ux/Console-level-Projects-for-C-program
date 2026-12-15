#include <stdio.h>

int main()
{
 int n,m;
 int sum=0;
 
 scanf("%d%d",&n,&m);
 int a[m][n];
 
 for(int i=0;i<n;i++){
     for(int j=0;j<m;j++){
         scanf("%d ",&a[i][j]);
         
 }
}
printf("output\n");
for(int i=0;i<n;i++){
     for(int j=0;j<m;j++){
      if(i==j||i+j==n-1)
      {
          sum+=a[i][j];
      }
 }
 
}

printf("%d\n",sum);

return 0;
}
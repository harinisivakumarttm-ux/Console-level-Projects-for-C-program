#include <stdio.h>

int main()
{
   int arr[]={4,8,2,10,6,11,7,1,3};
  for(int i=1;i<9;i++){
      int j=i-1;
     while(arr[j]<arr[i]&&j>=0){
         int temp=arr[i];
         arr[i]=arr[j];
         arr[j]=temp;
         j--;
        
     }
  }
  for(int i=0;i<6;i++){
      int key=arr[i];
      int j=i-1;
      while(j>=0&&arr[j]>key){
          arr[j+1]=arr[j];
          j--;
      }
      arr[j+1]=key;
  }
  for(int i=0;i<6;i++){
      printf(" %d",arr[i]);}

return 0;

  }

#include <stdio.h>
void swap(int *ptr1,int *ptr2);
void swap(int *ptr1,int *ptr2){
     int ptr3=*ptr2;
    *ptr2=*ptr1;
    *ptr1=ptr3;
}
int main(){
int a=5;
    int b=10;
    int *ptr1=&a;
    int *ptr2=&b;
    
    printf("before swapping: %d  %d\n",a,b);
    

  swap(&a,&b);
   
   printf("after swapping: %d  %d",a,b);
    
    
    return 0;
}
#include<stdio.h>
#include<stdbool.h>
bool palindrome(int n);

bool palindrome(int n){
    int k=n;
    int rev=0;
    if(n<0)
    {
        return 0;
    }
    while(k>0)
    {
     rev=rev*10 + k%10;
     k=k/10;
    }
     if(rev==n)
     {
         return true;
     }
     else
     {
         return false;
     }
        
    

}

int main()
{
    int n=535;
    printf("%d",palindrome(n));
    return 0;
}

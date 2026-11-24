#include <stdio.h>

int main()
{
   int num=0;
   scanf("%d",&num);
   int temp = num;
   int sum=0;
   while(temp>0){
       int digit=temp%10;
       int fact=1;
       
       for(int i=digit;i>=1;i--){
           
           fact*=i;
          
       }
        sum=sum+fact;
       temp/=10;
   }
   if(sum==num){
       printf("%d is strong number",num);
   }

    return 0;
}
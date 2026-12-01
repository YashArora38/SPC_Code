#include <stdio.h>
#include<limits.h>

int main() {
  int max=INT_MIN;
  int arr[4][4]={
    {2,1,2,1},
    {2,8,3,2},
    {1,9,1,4},
    {1,0,1,2},

  };
  int sum=0;
  for(int i =0;i<4;i++){
    
    for(int j =0;j<4;j++){
      if(i==j){
        sum+=arr[i][j];
      }
     
    }
  }
   printf("%d\n",sum);
    return 0;
}
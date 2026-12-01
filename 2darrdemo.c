#include <stdio.h>
#include<limits.h>

int main() {

  int arr[6][5] = {
    {12,11,12,13,9}, 
    {11,14,16,12,20}, 
    {2,5,4,3,0}, 
    {16,14,17,18,13},
    {11,8,9,6,12},
    {13,6,4,5,9}
  };
  int max=INT_MIN;
  int min=INT_MAX;
  for(int i=0;i<6;i++){
    int sum=0;
    for (int j = 0; j < 5; j++)
    {
     sum+=arr[i][j];
    }
    printf("%d\n",sum);
    if (sum>max){
      max=sum;
      
  }
  if(min>sum){
    min=sum;

  }
    
  }
  printf("%d\n",max);
  printf("%d\n",min);
  return 0;
}



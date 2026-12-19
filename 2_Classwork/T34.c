#include<stdio.h>
int main(){
    int n , sum=0 ;
    double avg;

    printf("Enter the size: ");
    scanf("%d",&n);
    int arr[n];
  //  printf("%d\n",n);
    
    
    
     printf("Enter the array :");
    for(int i = 0 ; i < n ; i++){
        scanf("%d",&arr[i]);
    }
    
    for(int i = 0 ; i < n ; i++){
        sum=sum+arr[i];
    }
    printf(" Sum: %d\n",sum);
    avg = sum/(double)n;
    printf("Average: %lf\n",avg);
    
}
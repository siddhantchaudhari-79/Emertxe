#include<stdio.h>
int main(){
    int n ,k;
    printf("Enter the size of arr1:");
    scanf("%d",&n);
    printf("Enter the size of arr2:");
    scanf("%d",&k);
    int arr1[n];
    int arr2[k];
    int temp;

    printf("Enter the size of arr1:");
    for(int i = 0;i<n;i++){
        scanf("%d",&arr1[i]);
    }

    printf("Enter the size of arr2:");
    for(int i = 0;i<n;i++){
        scanf("%d",&arr2[i]);
    }

    for(int i = 0;i<n-1;i++){
        for(int j = 0;j<n-i-1;j++){
        
            if(arr1[j]>arr1[j+1]){
                temp=arr1[j];
                arr1[j]=arr1[j+1];
                arr1[j+1]=temp;
            }
        }
    }
    for(int i = 0;i<k-1;i++){
        for(int j = 0;j<k-i-1;j++){
        
            if(arr2[j]>arr2[j+1]){
                temp=arr2[j];
                arr2[j]=arr2[j+1];
                arr2[j+1]=temp;
            }
        }
    }

    double mid ;
    float median1;
    float median2;
    float a=arr1[n/2];
    float b=(arr1[n/2]+arr1[(n/2)+1])/2;
    float c=arr2[k/2];
    float d=(arr2[k/2]+arr2[(k/2)+1])/2;
  if(n%2==0){
    median1=b;
  }else{
    median1=a;
  }

  if(k%2==0){

    median2=d;
  }else{
    median2=c;
  }

  printf("%f\n",median1);
  printf("%f\n",median2);

mid=(median1+median2)/2;
printf("%f\n",mid);
    return 0;
}

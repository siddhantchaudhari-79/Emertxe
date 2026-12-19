#include<stdio.h>
void print_arr(int *arr,int numSize,int *sum,int *multiplication){
    
    
    for(int i = 0 ; i < numSize ; i++){
         printf("%d ",*(arr+i));
        *sum=*sum+(*(arr+i));
        *multiplication=*multiplication*(*(arr+i));
    }

}
int main(){
    int arr[5]={1,2,3,4,5};
    int *ptr=arr;
    printf("%d\n",3[ptr]);   //IMP
    printf("%d\n",ptr[3]);   //IMP
    int sum=0;
    int multiplication =1;
    print_arr(arr,5,&sum,&multiplication);
    printf("\n");
    printf("Multiplication is :%d\n",multiplication);
    printf("Sum is :%d",sum);
}
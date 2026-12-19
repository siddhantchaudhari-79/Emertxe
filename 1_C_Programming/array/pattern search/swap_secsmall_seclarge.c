#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    int arr[n];
    int temp;
    int smallest=0;
    int largest=0;
    int sec_large=-1;
    int sec_small=-1;

    for(int i = 0 ; i <n ; i++){
        scanf("%d",&arr[i]);
    }

    
    
    for(int i = 0 ; i <n ; i++){
        if(arr[i]>arr[largest]){
            sec_large=largest;
            largest=i;
        }else if(arr[i]!=arr[largest] && arr[sec_large]==-1 || arr[i]>sec_large){
            sec_large=i;
        }
        if(arr[i]<arr[largest]){
            sec_small=smallest;
            smallest=i;
        }else if(arr[i]!=arr[smallest] && arr[sec_small]==-1 || arr[i]>sec_small){
            sec_small=i;
        }
    }
    temp=arr[sec_large];
    arr[sec_large]=arr[sec_small];
    arr[sec_small]=temp;
 
    for(int i = 0 ; i <n ; i++){
        printf("%d",arr[i]);
    }
}
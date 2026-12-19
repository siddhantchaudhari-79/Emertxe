#include <stdio.h>
int visited[10]={0};

void fun(int arr1[], int size, int arr2[], int *new_size){
    for(int i = 0 ; i<size;i++){
        if(visited[arr1[i]]==0){
            arr2[*new_size]=arr1[i];
            visited[arr1[i]]=1;
            *new_size=*new_size+1;
        }
    }
    for(int i=0;i<*new_size;i++){
        printf("%d",arr2[i]);
    }
}

int main()
{
    int n;
    printf("Enter the size:");
    scanf("%d",&n);
    int arr1[n];
    printf("Enter elements into array:");
    for(int i=0;i<n;i++){
        scanf("%d",&arr1[i]);
    }
    int k = 0;
    int arr2[k];
    fun(arr1,n,arr2,&k);
    
    
}
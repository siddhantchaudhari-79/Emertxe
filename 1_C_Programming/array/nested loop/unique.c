#include<stdio.h>
int main(){
    int n;
    printf("Enter size of array: ");
    scanf("%d",&n);
    int arr[n];
    printf("Enter arrya elements:");
    for(int i = 0 ; i < n ; i++){
        scanf("%d",&arr[i]);
    }

    int visited[n];
    for(int i = 0 ; i < n ; i++){
        visited[i]=0;
    }

    int count=0;
    for(int i = 0 ; i < n ; i++){

        if(visited[i]==1){
            continue;
        }

        for(int j = 0 ; j < n ; j++){
            if(arr[i]==arr[j]){
                count++;
                visited[j]=1;
            }
        }
        if(count==1){
        printf("%d is unique.\n",arr[i]);
        }
        count =0;
        
    }


    return 0;
}
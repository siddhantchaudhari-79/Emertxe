#include<stdio.h>
#include<stdlib.h>

int sort_arr(const void *a,const void *b){
    int x = *(const int *)a;
    int y = *(const int *)b;

    if(x<y) 
    return -1;

    if(x>y)
    return 1;

    return 0;
}

int main(){

    int n;
    printf("Enter the size of array: ");
    scanf("%d",&n);
    int arr[n];

    printf("Enter the elements of array: ");
    for(int i = 0 ; i < n ; i++){
        scanf("%d",&arr[i]);
    }

    int required_sum;
    printf("Enter the required sum: ");
    scanf("%d",&required_sum);


    qsort(arr,n,sizeof(arr[0]),sort_arr);

    int first=0;
    int last = n-1;

    while(first<last){
        int sum=arr[first]+arr[last];

        if(required_sum==sum){
            printf("Found: %d %d\n", arr[first], arr[last]);
            return 0;
        }else if(sum<required_sum){
            first++;
        }else{
            last--;
        }
    }

    printf("Not found\n");
    return 0;


}
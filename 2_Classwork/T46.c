#include <stdio.h>

int is_prime(int num){
    for(int i = 2 ; i <=num/2;i++){
        if(num%i==0){
            return 0;
        }
    }
    return 1;
    
}

void generate_prime(int limit){
    for(int i = 2 ; i<limit ; i++){
        int res=is_prime(i);
        if(res==1){
            printf("%d ",i);
        }
    }
}

int main()
{
    int limit;
    
  //  printf("Enter the limit: ");
    scanf("%d", &limit);
    if(limit==2){
        printf("2");
        return 0;
    }else if (limit > 1)
    {
        generate_prime(limit);
    }
    else
    {
        printf("Invalid input\n");
    }
    
    return 0;
}
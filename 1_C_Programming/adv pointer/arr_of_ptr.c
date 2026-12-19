#include<stdio.h>
#include<stdlib.h>
void fun(int *ptr){
    ptr=malloc(20);
}
void swap(char **s1,char **s2){
    char *temp=*s1;
    *s1=*s2;
    *s2=temp;

}
int main(){
    int *ptr[5];
    int arr[5]={1,2,3,4,5};
    for(int i = 0;i<5;i++){
       ptr[i]=&arr[i];
    }
        for(int j = 0;j<5;j++){
        printf("%d\n",ptr[j]);
        }
    // int *ptr=NULL;
    // fun(ptr);
    // printf("%d",ptr[0]);


// char *ptr;
// char *s[]={"Hello","world"};
//  for(int i = 0;i<2;i++){
//     printf("%s ",s[i]);
//     }

// char *s1="hello";
// char *s2="World";
// swap(&s1,&s2);
// printf("%s",s1);
// printf("%s",s2);



    //  int arr[5]={1,2,3,4,5};
    //     int arr1[5]={6,7,8,9,10};
    //     int arr2[5]={11,12,13,14,15};
    //     int *ptr[3]={arr,arr1,arr2};
    //     for(int i = 0;i<5;i++){
    //        ptr[i]=&arr[i];
    //     }
    //     for(int i = 0 ; i < 3 ; i++){
    //         for(int j = 0;j<5;j++){
    //         printf("%d\n",ptr[i][j]);
    //         }
    //         printf("\n");
    //     }

    // printf("%p %p",arr+1,&arr+1);


}
#include<stdio.h> 

void combination(char str[],int start,int end){
    
    if(start==end){
        printf("Printing: %s\n", str);
        printf("%s\n",str);
        return;
    }
    
    for(int i = start;i<=end;i++){
        char temp=str[start];
        str[start]=str[i];
        str[i]=temp;
        
        printf("Before recursion: %s\n", str);
        combination(str,start+1,end);
        
        temp=str[start];
        str[start]=str[i];
        str[i]=temp;
    }
}
    

int my_strlen(char str[]){
    int count = 0;
    for(int i= 0 ;str[i]!='\0';i++){
        count++;
    }
    return count;
}

int main()

{
        char str[100];
        int n;
        int res;
       // printf("Enter a string: ");
        scanf("%99[^\n]",str); 
        int duplicate=0;
        n = my_strlen(str);
        for(int i = 0 ; i < n ; i++){
            
            for(int j = i+1 ; j<n ; j++){
                if(str[i]==str[j]){
                    duplicate=1;
                    break;
                }
            }
            if(duplicate){
                break;
            }
        }
        if(duplicate){
            printf("Error: please enter distinct characters.");
        }else{
            printf("\nAll possible combinations of given string :\n");
            combination(str,0,n-1);
        }
        return 0;
}

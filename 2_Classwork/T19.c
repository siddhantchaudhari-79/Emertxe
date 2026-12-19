#include<stdio.h>
int main(){
    char ch;
    printf("Enter direction: ");
    scanf("%c",&ch);
    
    switch(ch){
        case 'N' :printf("North");
        break;
        case 'S' :printf("South");
        break;
        case 'W' :printf("West");
        break;
        case 'E' :printf("East");
        break;
        case 'n' :printf("North");
        break;
        case 's' :printf("South");
        break;
        case 'w' :printf("West");
        break;
        case 'e' :printf("East");
        break;
        default:printf("Invalid input");
    }
    
    return 0;
}
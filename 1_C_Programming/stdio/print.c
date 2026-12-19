#include<stdio.h>
#include<unistd.h>
int main(){
   /* int num = 25;
    printf("|%10d|\n",25);      //right aligned(normal)
    printf("|%-10d|\n",25);     //left aligned(- sign)
    printf("%+d\n", 25);        //+ sign indicated always sign
    printf("%+d\n", -25);       //it will indicate - sign of number
    printf("%+f\n", 12.5);      
    printf("|%10s|\n","Siddhant");      //right aligned
    printf("|%-10s|\n","siddhant");     //left aligned

    printf("%+d\n", 25);       //+flag
    printf("%-d\n", 25);       //minus flag 

    printf("% d\n", 25);        //space flag
    printf("% d\n", -25);       //space flag

    printf("%03d\n", 5);                //zero flag with width=3
    printf("%05d\n", 25);               //zero flag with width=5
    printf("%08d\n", 100);              //zero flag with width=8

    printf("%#x\n", 210);      //#flag usually used to convert in alternate forms
    printf("%#o\n", 10);       //#flag usually used to convert in alternate forms

    //width
    printf("|%3d|\n", 1);
    printf("|%3d|\n", 10);
    printf("|%3d|\n", 100);
    printf("|%3d|\n", 1000);

    //precision
    printf("%5.1d\n", 5);
    printf("%5.2d\n", 5);
    printf("%5.3d\n", 5);
    printf("%5.5d\n", 5);

    char name[] = "Siddhant";

    printf("%.2s\n", name);
    printf("%.4s\n", name);
    printf("%.6s\n", name);
    printf("%.8s\n", name);

    //*
    printf("%*d",1,1);
    printf("%*d",2,1);
    printf("%*d",3,1);

    //printf("%d%*c%d%*c%d",10:20:30);

    printf("Hello\rworld\n");
    // printf("Hello\bworld\n");
    // printf("Hello\vworld\n");
    // printf("Hello world\f");
    // printf("Hello\eworld");
    // printf("Hello world");
    // printf("50%%");
    printf("%d %d",printf("Emertxe"),printf("helloworld"));*/



   /* for(int i = 1 ; i <= 5 ; i++){
        printf("Loding");
        for(int j = 1 ; j <=i ; j++){
            printf(".");
            sleep(1);
        }
       // printf("");
    }

    for(int i = 1 ; i <= 5 ; i++){
        printf("Loding");
        for(int j = 1 ; j <=i ; j++){
            printf(".");
            sleep(1);
        }
        printf("\n");
    }*/

   /* printf("X%13sX\n", " ");
    printf("%4sX%5sX\n", " ", " ");
    printf("%7sX\n", " ");
    printf("%4sX%5sX\n", " ", " ");
    printf("X%13sX\n", " ");*/

   // printf("|%-25s%s|","X","X");
    //printf("|%25s%s|","X","X");

  /*  printf("X%48s\n", "X");
    printf("%16s%16s\n", "X", "X");
    printf("%24s\n", "X");
    printf("%16s%16s\n", "X", "X");
    printf("X%48s\n", "X");
    */

    //scanf after printf flushes all inside side the buffer

    /*printf("Enter your name:");
    int s;
    sleep(5);
    scanf("%d",&s);
    printf("%d",s);*/

    //-----buffer full

   /* int i = 1000;
    while(1){
        //printf("Count down %d",i);
        printf("Count down %d\r",i);
        usleep(3000);
    }*/
    

    //----setbuffer your own

    /*char mybuf[10];
    char str[2]="1";
    setbuffer(stdout,mybuf,10);
    while(1){
        printf("%s",str);
        sleep(1);
    }
    return 0;*/

    //----setbuf

    
   /* char str[2]="1";
    setbuf(stdout,NULL);
    while(1){
        printf("%s",str);
        usleep(1);
    }
    return 0;*/
    printf("%*c",5,'#');
} 



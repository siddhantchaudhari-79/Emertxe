#include<stdio.h>
int main(){
    int a, b;

    /*scanf("%d", &a);
    scanf("%d", &b);
    printf("%d %d",a,b);
    char ch[10];
    gets(ch);
    printf("%s",ch);*/


 /*int h, m, s;

    scanf("%d%*c%d%*c%d", &h, &m, &s);

    printf("%d %d %d\n", h, m, s);

    return 0;*/

    int c,d;
    //scanf("%d%d", &c, &d);
   //scanf("%d %d", &c, &d);
   //printf("%d %d",c,d);

  // int ret = scanf("%d %d", &a, &b);
   //printf("%d",ret);
   char ch;
   //scanf("%d",&c);
   //scanf("%c",&ch);
   //scanf("%d%c\n",&c,&ch);      //input 1234abc

  // printf("%d %c\n",c,ch);      //output => 123 a   %d only read upto digit values and when it reaches to 'a' it detects the non-digit value so it stops reading from the stdin(buffer).So now buffer still contain the 'abcd' so for the %c it reads only one character 'a' and stops.
  int k;
  float m;
  char n;
  int l;
  char str[10];
 // scanf("%d %f %c %d %s",&k,&m,&n,&l,str);
  //scanf("%d %c %d %s\n",&k,&n,&l,str);        //we have to give input two times
  //scanf("%d %f %c %d %s\n",&k,&m,&n,&l,str);
 // scanf("%d %c %d %s",&k,&n,&l,str);         //if user inputs '123c65hello' it skips that space characters and give output '123 c 65 hello'
// scanf("%d%c%d%s",&k,&n,&l,str);                //input=>123 c 65 hello  output=>123   0 
//printf("%d %c %d %s\n",k,n,l,str);

 /*int ret=scanf("%d %f %c %d %s\n",&k,&m,&n,&l,str);      //1234.5a67hello
 printf("%d %f %c %d %s %d\n",k,m,n,l,str,ret);          //1234 0.500000 a 67 hello 5*/

 //suppression
 /*scanf("%da%c",&k,&n);     //123abcd => 123_b   & 123kmnb =>123_  when a is match then it goes to next scan otherwise just print space(consume that character).
 printf("%d %c",k,n);*/

/* int h, j, s;

    scanf("%d%*c%d%*c%d", &h, &j, &s);

    printf("%d %d %d\n", h, j, s);*/

    
}

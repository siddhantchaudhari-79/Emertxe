 #include<stdio.h>
 int main(){
    char str1[]="Hello world";
    int count=0;
    int word_length=0;
    char rev_ech_word[100];
    int i=0;
    while(str1[i]!='\0'){
            count++;
            i++;
    } 

    int left=0;
    int right=0;
    for(int i=0;str1[i]!='\0';i++){
        if(str1[i]==' '){
            for(int k=left,j=word_length-1;j<=0,k++;j--){
                rev_ech_word[k]=str1[j];
            }

        }else{
            word_length++;
            right=word_length;
        }


    }
    printf("%s",rev_ech_word);
}
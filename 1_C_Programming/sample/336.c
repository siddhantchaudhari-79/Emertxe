#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int isPalin(char *str)
{
    int left = 0;
    int right = strlen(str) - 1;

    while (left < right)
    {
        if (str[left] != str[right])
            return 0;

        left++;
        right--;
    }

    return 1;
}

void palindromePairs(char** words, int size){
    
    int result[50][2];
    int count = 0;
    char temp[100];
    for (int i = 0; i < size; i++){
        for (int j = 0; j < size; j++){
            if (i == j){
                continue;
            }
            strcpy(temp, words[i]);
            strcat(temp, words[j]);

            // Check palindrome
            if (isPalin(temp)){
                result[count][0] = i;
                result[count][1] = j;
                count++;
            }
        }
    }

     printf("Pairs are:\n");

    for (int i = 0; i < count; i++)
    {
        printf("[%d,%d]\n",
               result[i][0],
               result[i][1]);
    }
}

int main()
{
    char *words[] = {
        "abcd", "dcba", "lls", "s", "sssll"
    };

    int size = 5;
    palindromePairs(words,size);
   

    return 0;
}

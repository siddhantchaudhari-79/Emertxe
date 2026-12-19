#include <stdio.h>

int nums[] = {1, 2, 3};
int used[3] = {0};
int path[3];

void permute(int depth)
{
    if(depth == 3)
    {
        for(int i = 0; i < 3; i++)
            printf("%d", path[i]);

        printf("\n");
        return;
    }

    for(int i = 0; i < 3; i++)
    {
        if(used[i] == 0)
        {
            used[i] = 1;
            path[depth] = nums[i];

            permute(depth + 1);

            used[i] = 0;
        }
    }
}

int main()
{
    permute(0);
    return 0;
}
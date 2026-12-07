#include<stdio.h>
int main()
{
    int arry[5] = {1, 2, 3, 4, 5};
    char arry1[6] = {'a', 'b', 'c', 'd', 'e','\0'};
    printf("Value of aary1 is :%c\n",arry1);
    for(int i = 0; i < 5; i++)
    {
        printf("Value of arry is :%d\n",arry[i]);
    }
    for (int i=0;i<6;i++)
    {
        printf("Value of arry1 is :%c\n",arry1[i]);
    } 
    return 0;
}
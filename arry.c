// #include<stdio.h>
// void sum(int arr[], int size)
// { int sum = 0;
//     for(int i = 0; i < size; i++)
//     {
    
//         sum += arr[i];
//     }
//     printf("\nSum of elements: %d\n", sum);
// }
// int main()
// {
//     int arry[4];
//     for(int i = 0; i < 4; i++)
//     {
//         printf("Enter element %d: ", i);
//         scanf("%d", &arry[i]);
//     }
//     sum(arry, 4);
//     return 0; 
// }
#include<stdio.h>
int main()
{
    int a = 10;
    int* ptr ;
    ptr = &a;
    printf("Address of a: %d\n", ptr);
    printf("address of a: %d\n", ptr+1);
    return 0;
}
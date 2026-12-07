// #include<stdio.h>
// int main()
// {
//     int a = 10;
//     int *ptr = &a; 
//     printf("Address of ptr: %p\n", ptr);
//     printf("Value of a: %d\n", *ptr);

//     return 0;
// }
// #include<stdio.h>
// int main()
// {
//     int a = 10;
//     int* ptr ;
//     ptr = &a;
//     printf("Address of a: %d\n", ptr);
//     printf("address of a: %d\n", ptr+1);
//     return 0;
// }
#include<stdio.h>
int main ()
{
    int arry[5] ={1,2,3,4,5} ;
    printf("Address of first element: %d\n", &arry[0]);
    printf("Value of first element: %d\n", *arry);
    printf("Address of second element: %d\n", &arry[1]);
    printf("Value of second element: %d\n", arry[1]);
    return 0;
}


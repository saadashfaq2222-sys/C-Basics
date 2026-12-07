// #include <stdio.h>

// int main() {
//     printf("Hello World!");
//     return 0;
// }
// #include <stdio.h>

// void display(int arr[], int size) {
//     for (int i = 0; i < size; i++) {
//         printf("%d ", arr[i]);
//     }
// }

// int main() {
//     int numbers[5] = {10, 20, 30, 40, 50};

//     display(numbers, 5);

//     return 0;
// }
#include <stdio.h>

int main()
{
    int arry[4]= {1, 2, 3, 4};

    // for (int i = 0; i < 5; i++)
    // {
    //     printf("Enter marks of student %d: ", i + 1);
    //     scanf("%d", &marks[i]);
    // }
//     for (int i = 0; i < 4; i++)
// {
//     printf("Enter element %d: ", i );
//     scanf("%d", &arry[i]);
// }
for (int i = 0; i < 4; i++)
{
    printf("Element %d is %d\n", i, arry[i]);
}
    return 0;
}
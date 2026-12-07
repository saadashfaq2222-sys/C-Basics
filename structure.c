// #include<stdio.h>

// struct Point2D
// {
//     int x;
//     int y;
// };
// int main ()
// {
// struct Point2D p1;
// p1.x = 10;
// p1.y = 20;
// printf("Point coordinates: (%d, %d)\n", p1.x, p1.y);
// return 0;
// }
// // Second Way to write the above code 
// #include<stdio.h>
// int main()
// {
//     int a = 10;
//     int b = 20;
//     printf("Point coordinates: (%d, %d)\n", a, b);
//     return 0;
// }
#include<stdio.h>
struct Point2D
{
    int x;
    int y;
    char name[20];
};
void DisplayPoint(struct Point2D p1)
{
    printf("Point coordinates: (%d, %d)\n", p1.x, p1.y);
    printf("Point name: %s\n", p1.name);
}
int main()
{
    struct Point2D p1;
    p1.x = 10;
    p1.y = 20;
    p1.name[20] = "MyPoint";
    DisplayPoint(p1);
    return 0;
}
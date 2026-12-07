// // #include<stdio.h>
// // #include<math.h>
// // #define PI 3.14
// // int main()
// // {
// //     float radius = 5.0;
// //     float area = PI * pow(radius, 2);
// //     float circumference = 2 * PI * radius;
// //     printf("Area of the circle: %.2f\n", area);
// //     printf("Circumference of the circle: %.2f\n", circumference);
// //     return 0;
// // }

// // #include<stdio.h>
// // #include<math.h>
// // int main()
// // {
// //     double a = 10;
// //     double b = 20;
// //     double c = 10;
// //     double decrement = b*b - (4*a*c);
// //     double root1 = (-b + sqrt(decrement)) / (2*a);
// //     double root2 = (-b - sqrt(decrement)) / (2*a);
// //     printf("Root 1: %.2f\n", root1);
// //     printf("Root 2: %.2f\n", root2);
// //     return 0;
// // }
// #include<stdio.h>
// int main()
// {
//     double Celsius = 25.0;
//     double Fahrenheit = (Celsius * 9.0 / 5.0) + 32.0;
//     printf("%.2f Celsius = %.2f Fahrenheit\n", Celsius, Fahrenheit);
//     double Fahrenheit2 = 77.0;
//     double Celsius2 = (Fahrenheit2 - 32.0) * 5.0 / 9.0;
//     printf("%.2f Fahrenheit = %.2f Celsius\n", Fahrenheit2, Celsius2);
//     return 0;
// }
// #include <stdio.h>
// int main(void) {
//     int numbers[] = {45, 12, 89, 3, 67, 23};
//     int size = sizeof(numbers) / sizeof(numbers[0]);
//     int maximum = numbers[0];
//     int minimum = numbers[0];
//     for (int i = 0; i < size; i++) {
//         if (numbers[i] > maximum) maximum = numbers[i];
//         if (numbers[i] < minimum) minimum = numbers[i];
//     }
//    
// #include<stdio.h>
// int main()
// {
#include <stdio.h>
#include <math.h>
void display_power(int base, int exponent)
{
    int result = (int)pow(base, exponent);   // cast double result to int
    printf("%d raised to the power of %d is: %d\n", base, exponent, result);
}
int main(void) {
    display_power(5, 3);
    display_power(2, 8);
    return 0;
}
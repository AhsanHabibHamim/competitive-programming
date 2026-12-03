// Circle
// Write a program which calculates the area and circumference of a circle for given radius r.

// Input
// A real number r is given.

// Output
// Print the area and circumference of the circle in a line. Put a single space between them. The output should not contain an absolute error greater than 10-5.
#include <stdio.h>
int main(){
    int r;
    scanf("%d",&r);
    double pi = acos(-1.0);
    double a=pi*(r*r);
    double c=2*pi*r;
    printf("%f %f",a,c);
    return 0;
}
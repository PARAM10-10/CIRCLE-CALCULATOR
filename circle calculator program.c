#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <string.h>
#include <math.h>

int main()
{
    double sphere;
    double area;
    double SF;
    double vol;
    const double pi = 3.14159;

    printf("enter your sphere's radius(in cm): ");
    scanf("%lf", &sphere);

    area = pi * pow(sphere, 2);
    SF = 4 * pi *  pow(sphere, 2);
    vol = (4.0 / 3.0) * pi * pow(sphere, 3);

    printf("Area: %.2lf \n", area);
    printf("Surface Area: %.2lf \n", SF);
    printf("Volume: %.2lf \n", vol);

}

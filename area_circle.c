#include <stdio.h>
#include <stdlib.h>
#include <math.h>

#ifndef M_PI
#define M_PI 3.14159265358979323846
#endif

int main(int argc, char *argv[]) {
    char *endptr;
    double radius;

    if (argc > 1) {
        radius = strtod(argv[1], &endptr);
        if (endptr == argv[1] || *endptr != '\0') {
            fprintf(stderr, "Invalid radius: %s\n", argv[1]);
            return 1;
        }
    } else {
        printf("Enter the circle radius: ");
        if (scanf("%lf", &radius) != 1) {
            fprintf(stderr, "Invalid input.\n");
            return 1;
        }
    }

    if (radius < 0) {
        fprintf(stderr, "Radius cannot be negative.\n");
        return 1;
    }

    double area = M_PI * radius * radius;
    printf("Area of circle with radius %.6f is %.6f\n", radius, area);
    return 0;
}

#include <stdio.h>

#define PI 3.14159
#define CIRCLE_AREA(r) (PI * (r) * (r))
#define RECT_PERIMETER(l, w) (2 * ((l) + (w)))

int main() {
    float radius, length, width;

    printf("Enter radius of the circle: ");
    scanf("%f", &radius);

    printf("Enter length and width of the rectangle: ");
    scanf("%f %f", &length, &width);

    printf("Area of Circle = %.2f\n", CIRCLE_AREA(radius));
    printf("Perimeter of Rectangle = %.2f\n", RECT_PERIMETER(length, width));

    return 0;
}

#include<stdio.h>
#include<math.h>

int main() {
    float a, b, c;
    float root1, root2, imaginary, discriminant;

    printf("Enter values of a, b, c of quadratic equation: ");
    scanf("%f %f %f", &a, &b, &c);

    discriminant = (b*b) - (4*a*c);

    if (discriminant > 0) {
        root1 = (-b + sqrt(discriminant)) / (2*a);
        root2 = (-b - sqrt(discriminant)) / (2*a);
        printf("Two distinct and real roots exist: %.2f and %.2f\n", root1, root2);
    }
    else if (discriminant == 0) {
        root1 = root2 = -b / (2*a);
        printf("Two equal and real roots exist: %.2f and %.2f\n", root1, root2);
    }
    else { // discriminant < 0
        float real = -b / (2*a);
        imaginary = sqrt(-discriminant) / (2*a);
        printf("Two distinct complex roots exist: %.2f + i%.2f and %.2f - i%.2f\n", real, imaginary, real, imaginary);
    }

    return 0;
}


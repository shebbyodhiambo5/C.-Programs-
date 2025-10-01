#include <stdio.h>
#include <math.h>

#define PI 3.14159

// Function to calculate volume of cylinder
double calculate_volume(double radius, double height) {
    return PI * pow(radius, 2) * height;
}

// Function to calculate surface area of cylinder
double calculate_surface_area(double radius, double height) {
    return 2 * PI * radius * (radius + height);
}

int main() {
    double radius, height;

    // Prompt user to enter radius and height
    printf("Enter the radius of the cylinder: ");
    scanf("%lf", &radius);
    printf("Enter the height of the cylinder: ");
    scanf("%lf", &height);

    // Calculate volume and surface area
    double volume = calculate_volume(radius, height);
    double surface_area = calculate_surface_area(radius, height);

    // Display results
    printf("Volume of the cylinder: %.2f cubic units\n", volume);
    printf("Surface area of the cylinder: %.2f square units\n", surface_area);

    return 0;
}
// TEMPERATURE CONVERTER- PROBLEM 02- LAB 04
#include <stdio.h>

int main()
{
    float temperature_value, temp_celsius, temp_converted;
    char choice;  
    char target_choice; 

    printf("Enter the temperature value: ");
    scanf("%f", &temperature_value);

    // Choose a choice for the scale..
    printf("Please enter the choice of the scale (C/F/K): ");
    scanf(" %c", &choice);  

    // Convert lowercase to uppercase
    if (choice >= 'a' && choice <= 'z') choice -= 32;

    // for negative temperature
    if (choice == 'K' && temperature_value < 0) {
        printf("Error: Kelvin cannot be negative!\n");
        return 0;
    }

    //Convert input to Celsius
    if (choice == 'C') {
        temp_celsius = temperature_value;
    }
    else if (choice == 'F') {
        temp_celsius = (temperature_value - 32) * 5.0 / 9.0;
    }
    else if (choice == 'K') {
        temp_celsius = temperature_value - 273.15;
    }
    else {
        printf("Invalid input scale!\n");
        return 0;
    }

    //Input target scale
    printf("Enter the target scale (C/F/K): ");
    scanf(" %c", &target_choice);

    //Convert lowercase to uppercase
    if (target_choice >= 'a' && target_choice <= 'z') target_choice -= 32;

    // Handle same-scale conversion
    if (choice == target_choice) {
        printf("Input and target scale are the same. No conversion needed.\n");
        temp_converted = temperature_value;
    } 
    else {
        // Convert Celsius to target scale
        if (target_choice == 'C') {
            temp_converted = temp_celsius;
        }
        else if (target_choice == 'F') {
            temp_converted = (temp_celsius * 9.0 / 5.0) + 32;
        }
        else if (target_choice == 'K') {
            temp_converted = temp_celsius + 273.15;
        }
        else {
            printf("Invalid target scale!\n");
            return 0;
        }
    }

    printf("The Converted temperature is: %.2f %c\n", temp_converted, target_choice);

    // Weather Advisory!!
    printf("Category: ");
    if (temp_celsius < 0) {
        printf("The temp is Freezing - Wear heavy jacket!!\n");
    }
    else if (temp_celsius <= 10) {
        printf("It is Cold - Wear a jacket!!\n");
    }
    else if (temp_celsius <= 25) {
        printf("Comfortable - Enjoy the weather.\n");
    }
    else if (temp_celsius <= 35) {
        printf("It is Hot - Stay hydrated...\n");
    }
    else {
        printf("Caution!! Extreme Heat - Stay indoors...\n");
    }

    return 0;
}
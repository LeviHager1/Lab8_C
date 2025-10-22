#include <stdio.h>

double toCelsius(double temp, char scale) {
    if (scale == 'C' || scale == 'c') return temp;
    if (scale == 'F' || scale == 'f') return (temp - 32) * 5.0 / 9.0;
    if (scale == 'K' || scale == 'k') return temp - 273.15;
    return temp;
}

double fromCelsius(double tempC, char target) {
    if (target == 'C' || target == 'c') return tempC;
    if (target == 'F' || target == 'f') return tempC * 9.0 / 5.0 + 32;
    if (target == 'K' || target == 'k') return tempC + 273.15;
    return tempC;
}

void getCategoryAndAdvisory(double tempC) {
    if (tempC < 0)
        printf("Temperature category: Freezing\nWeather advisory: Stay warm and wear heavy layers!\n");
    else if (tempC < 10)
        printf("Temperature category: Cold\nWeather advisory: Wear a jacket!\n");
    else if (tempC < 25)
        printf("Temperature category: Comfortable\nWeather advisory: Enjoy the day!\n");
    else if (tempC < 35)
        printf("Temperature category: Hot\nWeather advisory: Drink lots of water!\n");
    else
        printf("Temperature category: Extreme Heat\nWeather advisory: Stay indoors if possible!\n");
}

int main() {
    double temp, converted;
    char fromScale, toScale;

    printf("Enter the temperature value: ");
    scanf("%lf", &temp);
    printf("Enter the original scale (C, F, or K): ");
    scanf(" %c", &fromScale);
    printf("Enter the scale to convert to (C, F, or K): ");
    scanf(" %c", &toScale);

    // Convert temperature
    double tempC = toCelsius(temp, fromScale);
    converted = fromCelsius(tempC, toScale);

    printf("Converted temperature: %.2f %c\n", converted, toScale);

    // Categorize based on Celsius equivalent
    getCategoryAndAdvisory(tempC);

    return 0;
}

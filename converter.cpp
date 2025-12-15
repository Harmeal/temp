#include <iostream>
#include "converter.h"
//y
double FahrenheitToCelsius(double f)
{
    double celsius;
    celsius=(f-32)*5/9;
    return celsius;
}
// w
double celsiusToFahrenheit(double celsius) 
{
    return (celsius * 9.0 / 5.0) + 32.0;
}
// yo
double celsiustokelvin(double celsius)
{
    return celsius + 273.15;
}

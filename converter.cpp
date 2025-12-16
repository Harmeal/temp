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
double fahrenheitToKelvin(double fahrenheit) {
    
    double celsius = (fahrenheit - 32.0) * (5.0 / 9.0);

    double kelvin = celsius + 273.15;

    return kelvin;
}
// yo
double celsiustokelvin(double celsius)
{
    return celsius + 273.15;
}
//a
double KelvinToCelsius(double k)
{
    return k - 273.15;
}
double KelvinToFahrenheit(double k)
{
    return(k - 273.15) * 9 / 5 + 32;
}
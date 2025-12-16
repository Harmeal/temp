#ifndef converter_h
#define converter_h
struct temp
{
    double tempf;
    double tempc;
    double tempk;
    char from;
    char to;
};
double FahrenheitToCelsius(double f);
double celsiusToFahrenheit(double celsius);
double celsiustokelvin(double celsius);
double KelvinToCelsius(double k);
double KelvinToFahrenheit(double k);
double fahrenheitToKelvin(double fahrenheit);

#endif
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

#endif
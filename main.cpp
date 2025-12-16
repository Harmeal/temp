#include <iostream>
#include "converter.h"
#include "converter.cpp"
using namespace std;
int main()
{
        temp t1;
        bool correctfrom = false;
        bool correctto= false; 
        cout<<"================================================================================"<<endl;
        cout<<"================================Temperature Converter==========================="<<endl;
        cout<<"================================================================================"<<endl;
    while(true)
        {
        cout<<"Select from the following:\n 1-Temperature conversions \n 2-exit\n";
        int op;
        cin>>op;
        if(op==1)
        {
            correctfrom = false;
            cout<<"______________________________________________________________________"<<endl;
                while(!correctfrom)
                {
                        cout<<"Enter the unit you want to change from (C/F/K): ";
                        cin>>t1.from;
                        t1.from = tolower(t1.from);
                        switch(t1.from)
                        {
                            case 'k':
                            cout<<"Enter the temperature in Kelvin: ";
                            cin>>t1.tempk;
                            correctfrom = true;
                            break;
                            case 'f':
                            cout<<"Enter the temperature in Fahrenheit : ";
                            cin>>t1.tempf;
                            correctfrom = true;
                            break;
                            case 'c':
                            cout<<"Enter the temperature in Celsius: ";
                            cin>>t1.tempc;
                            correctfrom = true;
                            break;
                            default :
                            cout << "Error! The option is not correct try again \n";
                                break;
                        }
                    }
            cout<<"______________________________________________________________________"<<endl;
            correctto= false; 
                while(!correctto)
                {
                    cout<<"Enter the unit you want to change to (C/F/K) : ";
                    cin>>t1.to;
                    t1.to = tolower(t1.to);
                    switch(t1.to)
                    {
                        case 'k':
                        if(t1.from=='c' && t1.to=='k')
                        {
                        cout<<"kelvin = "<<celsiustokelvin(t1.tempc)<<endl;
                        }
                        else if(t1.from=='f'&& t1.to=='k')
                        {
                            cout<<"kelvin = "<<fahrenheitToKelvin(t1.tempf)<<endl;
                        }
                        correctto = true;
                        break;
                        case 'f':
                        if(t1.from=='c'&& t1.to=='f')
                        {
                            cout<<"Fahrenheit =  "<<celsiusToFahrenheit(t1.tempc)<<endl;
                        }
                        else if(t1.from=='k' && t1.to=='f')
                        {
                            cout<<"Fahrenheit =  "<<KelvinToFahrenheit(t1.tempk)<<endl;
                        }
                        correctto = true;
                        break;
                        case 'c':
                        if(t1.from=='k' && t1.to=='c')
                        {
                            cout<<"Celsius = "<<KelvinToCelsius(t1.tempk)<<endl;
                        }
                        else if(t1.from=='f' && t1.to=='c')
                        {
                            cout<<"Celsius = "<<FahrenheitToCelsius(t1.tempf)<<endl;
                        }
                        correctto = true;
                        break;
                        default :
                        cout << "Error! The option is not correct try again \n";
                            break;
                    }
                }
            cout<<"______________________________________________________________________"<<endl;
        }
        else
        {
            break;
        }
    }
}
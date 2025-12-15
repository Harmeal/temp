#include <iostream>
#include "converter.h"
using namespace std;
int main()
{
        temp t1;
        bool correctfrom = false;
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
            cout<<"______________________________________________________________________"<<endl;
                while(!correctfrom)
                {
                        cout<<"Enter the unit you want to change from (C/F/K): ";
                        cin>>t1.from;
                        switch(t1.from)
                        {
                            case 'K':
                            case 'k':
                            cout<<"Enter the temperature in Kelvin: ";
                            cin>>t1.tempk;
                            correctfrom = true;
                            break;
                            case 'F':
                            case 'f':
                            cout<<"Enter the temperature in Fahrenheit : ";
                            cin>>t1.tempf;
                            correctfrom = true;
                            break;
                            case 'C':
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
                    bool correctto= false; 
                while(!correctto)
                {
                    cout<<"Enter the unit you want to change to (C/F/K) : ";
                    cin>>t1.to;
                    switch(t1.to)
                    {
                        case 'K':
                        case 'k':
                        if(t1.from=='k' && t1.to=='c'){

                        }
                        else if(t1.from=='k' && t1.to=='f'){

                        }
                        
                        correctto = true;
                        break;
                        case 'F':
                        case 'f':
                        if(t1.from=='c' && t1.to=='f'){
                            cout<<"Fahrenheit =  "<<celsiusToFahrenheit(t1.tempc)<<endl;
                        }
                        else if(t1.from=='k' && t1.to=='f'){

                        }
                        correctto = true;
                        break;
                        case 'C':
                        case 'c':
                        if(t1.from=='k' && t1.to=='c'){
                            cout<<"kelvin = "<<celsiustokelvin(t1.tempc)<<endl;
                        }
                        else if(t1.from=='f' && t1.to=='c'){
                            
                        }
                        cout<<" Celsius =  "<<FahrenheitToCelsius(t1.tempf)<<endl;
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
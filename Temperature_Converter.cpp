
#include<iostream>
using namespace std;

float celsiusToFahrenheit(float c)
{
    return (c * 9.0 / 5.0) + 32;
}

float fahrenheitToCelsius(float f)
{
    return (f - 32) * 5.0 / 9.0;
}

int main()
{
    int choice;
    float temp, val;

    do
    {
        cout << "TEMPERATURE CONVERTER"<<endl;
        cout << "1. Celsius to Fahrenheit"<<endl;
        cout << "2. Fahrenheit to Celsius"<<endl;
        cout << "3. Exit"<<endl;

        cout << "Enter your choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1:
                cout << "Enter temperature in Celsius: ";
                cin >> temp;

                val = celsiusToFahrenheit(temp);

                cout << "Temperature in Fahrenheit: " << val << " F" << endl;
                break;

            case 2:
                cout << "Enter the temperature in Fahrenheit: ";
                cin >> temp;

                val = fahrenheitToCelsius(temp);

                cout << "Temperature in Celsius: " << val << " C" << endl;
                break;

            case 3:
                cout << "Thank you for using this Temperature Converter!";
                break;

            default:
                cout << "Invalid choice";
        }

    } while(choice != 3);

    return 0;
}

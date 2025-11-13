#include <iostream>
using namespace std;

// CALCULATOR
// declaration of calculator
int add(int k, int v) { return k + v; }
int sub(int k, int v) { return k - v; }
int mult(int k, int v) { return k * v; }
float division(int k, int v) { return (v != 0) ? (float)k / v : 0; }

// functions of calculator
void arithCalc(int &k, int &v, int &choice)
{
    cout << "\n-----CALCULATOR-----\n";
    cout << "Input two numbers: ";
    cin >> k >> v;
    cout << "1. Addition\n";
    cout << "2. Subtraction\n";
    cout << "3. Multiplication\n";
    cout << "4. Division\n";
    cout << "Enter your choice: ";
    cin >> choice;
}

// calling the input functions of calculator
void calculatorConverter()
{
    int k, v, choice;
    arithCalc(k, v, choice);

    switch (choice)
    {
    case 1:
        cout << "Result: " << add(k, v);
        break;
    case 2:
        cout << "Result: " << sub(k, v);
        break;
    case 3:
        cout << "Result: " << mult(k, v);
        break;
    case 4:
        if (v == 0)
            cout << "It cannot divide by zero.";
        else
            cout << "Result: " << division(k, v);
        break;
    default:
        cout << "Invalid ";
    }
    cout << endl;
}

// TEMPERATURE
// declaration of temperature
float Celcius(float faren) { return (faren - 32) * 5 / 9; }
float Farenheight(float celci) { return (celci * 9 / 5) + 32; }

// functions of temperature
void temperatureConverter()
{
    float temp;
    int choice;

    cout << "\n-----TEMPERATURE-----\n";
    cout << "1. Fahrenheit to Celsius\n";
    cout << "2. Celsius to Fahrenheit\n";
    cout << "Enter your Choice: ";
    cin >> choice;

    // calling the input functions of temperature
    switch (choice)
    {
    case 1:
        cout << "Enter the Temperature in Fahrenheit: ";
        cin >> temp;
        cout << "In Celsius: " << Celcius(temp);
        break;
    case 2:
        cout << "Enter the temperature in Celsius: ";
        cin >> temp;
        cout << "In Fahrenheit: " << Farenheight(temp);
        break;
    default:
        cout << "Invalid Choice.";
    }
    cout << endl;
}

// CURRENCY
// declaration of currency
float Pesos(float d) { return d * 58; }
float Dollars(float p) { return p / 58; }

// functions of currency
void currencyConverter()
{
    int change;
    float amount;

    cout << "\n-----CURRENCY CONVERTER-----\n";
    cout << "1. Dollar to Pesos\n";
    cout << "2. Pesos to Dollar\n";
    cout << "Enter Choice: ";
    cin >> change;

// calling the input functions of currency
    switch (change)
    {
    case 1:
        cout << "Enter Dollars: ";
        cin >> amount;
        cout << "In Pesos: " << Pesos(amount);
        break;
    case 2:
        cout << "Enter Pesos: ";
        cin >> amount;
        cout << "In Dollars: " << Dollars(amount);
        break;
    default:
        cout << "Invalid Choice. ";
    }
    cout << endl;
}
// MAIN SECTION TO DEFINE THREE PROGRAMS AND THE MAIN DECLARATION OF ALL THEIR VOIDS
int main() {

    int choice;
    do
    {
        cout << "\n-----MAIN SECTION-----\n";
        cout << "Which Section Want to Convert?\n";
        cout << "1. Calculator\n";
        cout << "2. Temperature\n";
        cout << "3. Currency\n";
        cout << "4. Exit\n";
        cout << "Enter your Choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            calculatorConverter();
            break;
        case 2:
            temperatureConverter();
            break;
        case 3:
            currencyConverter();
            break;
        case 4:
            cout << "Exiting...\n";
            break;
        default:
            cout << "Invalid Option.\n";
        }
    } while (choice != 4);
    return 0;
}

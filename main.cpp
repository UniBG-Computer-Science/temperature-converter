#include <iostream>
#include <iomanip>

using namespace std;

// Constants for temperature limits
const double LOWER_LIMIT = 0;        // Absolute zero in Celsius
const double UPPER_LIMIT = 1000.0;   // Upper limit

// Function to convert Celsius to Fahrenheit
double celsiusToFahrenheit(double celsius) {
    return (celsius * 9.0 / 5.0) + 32.0;
}

// Function to validate input
bool validateInput(double start, double end, double step) {
    // Check initial temperature limits
    if (start < LOWER_LIMIT || start > UPPER_LIMIT) {
        cout << "Error: Initial temperature must be between " 
             << LOWER_LIMIT << "C and " << UPPER_LIMIT << "C" << endl;
        return false;
    }
    
    // Check final temperature limits
    if (end < LOWER_LIMIT || end > UPPER_LIMIT) {
        cout << "Error: Final temperature must be between " 
             << LOWER_LIMIT << "C and " << UPPER_LIMIT << "C" << endl;
        return false;
    }
    
    // Check that final temperature is greater than initial temperature
    if (end <= start) {
        cout << "Error: Final temperature must be greater than initial temperature" << endl;
        return false;
    }
    
    // Check that step size is positive
    if (step <= 0) {
        cout << "Error: Step size must be greater than zero" << endl;
        return false;
    }
    
    // Check that step size is not greater than temperature difference
    if (step > (end - start)) {
        cout << "Error: Step size cannot be greater than the temperature difference" << endl;
        return false;
    }
    
    return true;
}

int main() {
    double initialTemperature, finalTemperature, stepSize;
    
    cout << "=== CELSIUS TO FAHRENHEIT TEMPERATURE CONVERSION ===" << endl;
    cout << "Allowed limits: from " << LOWER_LIMIT << "C to " << UPPER_LIMIT << "C" << endl << endl;
    
    // Temperature input
    cout << "Enter initial temperature (C): ";
    cin >> initialTemperature;
    
    cout << "Enter final temperature (C): ";
    cin >> finalTemperature;
    
    cout << "Enter step size (C): ";
    cin >> stepSize;
    
    // Input validation
    if (!validateInput(initialTemperature, finalTemperature, stepSize)) {
        return 1; // Terminate program with error code
    }
    
    // Print table header
    cout << endl << "CONVERSION TABLE" << endl;
    cout << "================" << endl;
    cout << fixed << setprecision(2);
    cout << setw(12) << "Celsius" << setw(12) << "Fahrenheit" << endl;
    cout << setw(12) << "-------" << setw(12) << "----------" << endl;
    
    // Generate and print the table
    double currentTemperature = initialTemperature;
    while (currentTemperature < finalTemperature) {
        double fahrenheit = celsiusToFahrenheit(currentTemperature);
        cout << setw(12) << currentTemperature << setw(12) << fahrenheit << endl;
        currentTemperature += stepSize;
    }
    
    cout << endl << "Conversion completed!" << endl;
    
    return 0;
}

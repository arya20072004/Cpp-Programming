#include <iostream>
#include <fstream>   // For file handling
#include <sstream>   // For string stream to parse the CSV file
#include <map>       // For storing currency rates in a map
#include <string>

using namespace std;

// Function to load exchange rates from a CSV file into a map
void loadExchangeRates(const string& filename, map<string, double>& rates) {
    ifstream file(filename);  // Open the file
    string line, currency;
    double rate;

    // Check if the file is opened successfully
    if (!file.is_open()) {
        cerr << "Could not open the file: " << filename << endl;
        return;
    }

    // Skip the header row
    if (!getline(file, line)) {
        cerr << "Failed to read the header row." << endl;
        return;
    }

    // Read the file line by line
    while (getline(file, line)) {
        stringstream ss(line); // Use stringstream to parse the line
        if (!getline(ss, currency, ',')) {
            cerr << "Failed to parse currency code on line: " << line << endl;
            continue;
        }
        
        if (!(ss >> rate)) {
            cerr << "Failed to parse exchange rate on line: " << line << endl;
            continue;
        }

        // Add the currency and its rate to the map
        rates[currency] = rate;
    }

    // Close the file
    file.close();

    // Check if the map is empty after attempting to load rates
    if (rates.empty()) {
        cerr << "No exchange rates were loaded from the file." << endl;
    }
}

// Function to convert between two currencies
double convertCurrency(const map<string, double>& rates, const string& fromCurrency, const string& toCurrency, double amount) {
    // Check if the currencies are available in the map
    if (rates.find(fromCurrency) == rates.end() || rates.find(toCurrency) == rates.end()) {
        cerr << "Currency not found!" << endl;
        return -1;
    }
    
    // Convert from source currency to USD, then from USD to target currency
    double amountInUSD = amount * rates.at(fromCurrency); // Convert to USD
    double convertedAmount = amountInUSD / rates.at(toCurrency); // Convert from USD to target currency
    return convertedAmount;
}

int main() {
    // Map to store exchange rates
    map<string, double> exchangeRates;

    // CSV file that holds the exchange rates
    string csvFile = "exchange_rates.csv";

    // Load exchange rates from the CSV file
    loadExchangeRates(csvFile, exchangeRates);

    // Check if rates were loaded
    if (exchangeRates.empty()) {
        cerr << "Failed to load exchange rates." << endl;
        return 1;
    }

    // Variables to store user input
    string fromCurrency, toCurrency;
    double amount;
    char choice;

    // Loop to perform multiple conversions
    do {
        // Get user input for currency conversion
        cout << "Enter the currency you want to convert from (e.g., EUR): ";
        cin >> fromCurrency;
        cout << "Enter the currency you want to convert to (e.g., INR): ";
        cin >> toCurrency;
        cout << "Enter the amount you want to convert: ";
        cin >> amount;

        // Perform the conversion
        double result = convertCurrency(exchangeRates, fromCurrency, toCurrency, amount);

        // Display the result if valid
        if (result != -1) {
            cout << amount << " " << fromCurrency << " is equal to " << result << " " << toCurrency << endl;
        }

        // Ask if the user wants to perform another conversion
        cout << "Do you want to convert another amount? (y/n): ";
        cin >> choice;

    } while (choice == 'y' || choice == 'Y');

    cout << "Thank you for using the currency converter!" << endl;
    return 0;
}

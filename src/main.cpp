
#include <iostream>
using namespace std;

int main() {

    double sourceVoltage;
    int resistorCount;
    double resistors[10];

    cout << "----------------------------" << endl;
    cout << "        ElectroLab" << endl;
    cout << "   DC Circuit Analyzer" << endl;
    cout << "----------------------------" << endl;

    cout << "\nEnter source voltage (V): ";
    cin >> sourceVoltage;

    if (sourceVoltage <= 0 || sourceVoltage > 1000000) {
        cout << "Error: Invalid voltage value!" << endl;
        return 0;
    }

    cout << "\nEnter number of resistors (1-10): ";
    cin >> resistorCount;

    if (resistorCount < 1 || resistorCount > 10) {
        cout << "Error: Invalid resistor count!" << endl;
        return 0;
    }

    for (int i = 0; i < resistorCount; i++) {

        cout << "Enter resistor " << i + 1 << " value (Ohm): ";
        cin >> resistors[i];

        if (resistors[i] <= 0) {
            cout << "Error: Resistance must be positive!" << endl;
            return 0;
        }
    }

    cout << "\n----- Circuit Information -----" << endl;

    cout << "Source voltage: "
         << sourceVoltage << " V" << endl;

    cout << "Number of resistors: "
         << resistorCount << endl;

    for (int i = 0; i < resistorCount; i++) {
        cout << "R" << i + 1 << " = "
             << resistors[i] << " Ohm" << endl;
    }

    cout << "\nInput completed successfully." << endl;
    cout << "Program finished." << endl;

    return 0;
}


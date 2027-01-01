#include <iostream>
using namespace std;

int main() {

    double sourceVoltage;
    double resistors[10];
    double equivalentResistance = 0;

    int resistorCount;
    int circuitType;

    cout << "----------------------------" << endl;
    cout << "        ElectroLab" << endl;
    cout << "   DC Circuit Analyzer" << endl;
    cout << "----------------------------" << endl;

    cout << "\nWelcome to ElectroLab!" << endl;

    // Get source voltage
    cout << "\nEnter source voltage (V): ";
    cin >> sourceVoltage;

    if (sourceVoltage <= 0 || sourceVoltage > 1000000) {
        cout << "Error: Invalid voltage value!" << endl;
        return 0;
    }

    // Get number of resistors
    cout << "\nEnter number of resistors (1-10): ";
    cin >> resistorCount;

    if (resistorCount < 1 || resistorCount > 10) {
        cout << "Error: Invalid resistor count!" << endl;
        return 0;
    }

    // Get resistor values
    for (int i = 0; i < resistorCount; i++) {

        cout << "Enter resistor " << i + 1
             << " value (Ohm): ";

        cin >> resistors[i];

        if (resistors[i] <= 0) {
            cout << "Error: Resistance must be positive!" << endl;
            return 0;
        }
    }

    // Display circuit information
    cout << "\n----- Circuit Information -----" << endl;

    cout << "Source voltage: "
         << sourceVoltage << " V" << endl;

    cout << "Number of resistors: "
         << resistorCount << endl;

    for (int i = 0; i < resistorCount; i++) {
        cout << "R" << i + 1 << " = "
             << resistors[i] << " Ohm" << endl;
    }

    // Select circuit type
    cout << "\nChoose circuit type:" << endl;
    cout << "1. Series" << endl;
    cout << "2. Parallel" << endl;
    cout << "Your choice: ";

    cin >> circuitType;

    // Calculate equivalent resistance
    if (circuitType == 1) {

        for (int i = 0; i < resistorCount; i++) {
            equivalentResistance += resistors[i];
        }

        cout << "\nCircuit type: Series" << endl;

        cout << "Equivalent resistance: "
             << equivalentResistance << " Ohm" << endl;
    }

    else if (circuitType == 2) {

        cout << "\nCircuit type: Parallel" << endl;

        cout << "Parallel calculation will be added"
             << " in the next session." << endl;
    }

    else {
        cout << "Error: Invalid circuit type!" << endl;
        return 0;
    }

    cout << "\nProgram completed successfully." << endl;

    return 0;
}

#include <iostream>
using namespace std;

int main() {

    double sourceVoltage;

    cout << "----------------------------" << endl;
    cout << "        ElectroLab" << endl;
    cout << "   DC Circuit Analyzer" << endl;
    cout << "----------------------------" << endl;

    cout << "\nWelcome to ElectroLab!" << endl;

    cout << "\nEnter source voltage (V): ";
    cin >> sourceVoltage;

    if (sourceVoltage < 0 || sourceVoltage > 1000000) {
        cout << "\nError: Invalid voltage value!" << endl;
    }
    else {
        cout << "\nSource voltage: "
             << sourceVoltage << " V" << endl;

        cout << "Voltage input completed successfully."
             << endl;
    }

    cout << "\nProgram finished." << endl;

    return 0;
}

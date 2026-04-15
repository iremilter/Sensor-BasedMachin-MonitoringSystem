#include <iostream>
using namespace std;

int main() {
    int choice;
    bool machineOn = false;
    float temperature = 25.0;
    float pressure = 1.0;

    const float MAX_SAFE_TEMPERATURE = 80.0;
    const float CRITICAL_TEMPERATURE = 100.0;
    const float MAX_SAFE_PRESSURE = 5.0;
    const float CRITICAL_PRESSURE = 7.0;

    do {
        cout << "\n===== SENSOR-BASED MACHINE MONITORING SYSTEM =====\n";
        cout << "1. Turn Machine ON\n";
        cout << "2. Turn Machine OFF\n";
        cout << "3. Update Temperature Sensor\n";
        cout << "4. Update Pressure Sensor\n";
        cout << "5. Show System Status\n";
        cout << "6. Run Safety Check\n";
        cout << "0. Exit\n";
        cout << "==================================================\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            if (machineOn) {
                cout << "Machine is already ON.\n";
            }
            else {
                machineOn = true;
                cout << "Machine turned ON successfully.\n";
            }
            break;

        case 2:
            if (!machineOn) {
                cout << "Machine is already OFF.\n";
            }
            else {
                machineOn = false;
                cout << "Machine turned OFF successfully.\n";
            }
            break;

        case 3:
            if (!machineOn) {
                cout << "Error: Turn the machine ON before updating temperature.\n";
            }
            else {
                cout << "Enter new temperature value: ";
                cin >> temperature;
                cout << "Temperature sensor updated to " << temperature << " �C.\n";
            }
            break;

        case 4:
            if (!machineOn) {
                cout << "Error: Turn the machine ON before updating pressure.\n";
            }
            else {
                cout << "Enter new pressure value: ";
                cin >> pressure;
                cout << "Pressure sensor updated to " << pressure << " bar.\n";
            }
            break;

        case 5:
            cout << "\n----------- SYSTEM STATUS -----------\n";
            cout << "Machine Status : " << (machineOn ? "ON" : "OFF") << endl;
            cout << "Temperature    : " << temperature << " �C" << endl;
            cout << "Pressure       : " << pressure << " bar" << endl;
            cout << "-------------------------------------\n";
            break;

        case 6:
            if (!machineOn) {
                cout << "Error: Machine is OFF. Turn it ON first.\n";
            }
            else {
                cout << "\nRunning safety check...\n";

                bool warning = false;

                if (temperature > MAX_SAFE_TEMPERATURE && temperature < CRITICAL_TEMPERATURE) {
                    cout << "Warning: Temperature is above safe limit!\n";
                    warning = true;
                }

                if (pressure > MAX_SAFE_PRESSURE && pressure < CRITICAL_PRESSURE) {
                    cout << "Warning: Pressure is above safe limit!\n";
                    warning = true;
                }

                if (temperature >= CRITICAL_TEMPERATURE || pressure >= CRITICAL_PRESSURE) {
                    cout << "Critical danger detected! Machine is shutting down automatically.\n";
                    machineOn = false;
                }
                else if (!warning) {
                    cout << "System is operating within safe limits.\n";
                }
            }
            break;

        case 0:
            cout << "Exiting system...\n";
            break;

        default:
            cout << "Invalid choice. Please try again.\n";
        }

    } while (choice != 0);

    return 0;
}

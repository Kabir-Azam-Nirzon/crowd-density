#include <iostream>
#include <string>
using namespace std;

class EventManagement {
private:
    int id[100];
    string name[100];
    int crowd[100];
    int capacity[100];
    int total = 0;

public:

    // Insert Zone
    void insertZone() {
        cout << "Enter Zone ID: ";
        cin >> id[total];

        cout << "Enter Zone Name: ";
        cin >> name[total];

        cout << "Enter Crowd Count: ";
        cin >> crowd[total];

        cout << "Enter Capacity: ";
        cin >> capacity[total];

        total++;

        cout << "Zone Added!\\n";
    }

    // Search Zone
    void searchZone() {
        int key;
        cout << "Enter Zone ID: ";
        cin >> key;

        for (int i = 0; i < total; i++) {
            if (id[i] == key) {
                cout << "Zone Found!\\n";
                cout << "Name: " << name[i] << endl;
                cout << "Crowd: " << crowd[i] << endl;
                cout << "Capacity: " << capacity[i] << endl;
                return;
            }
        }

        cout << "Zone Not Found!\\n";
    }

    // Delete Zone
    void deleteZone() {
        int key;
        cout << "Enter Zone ID: ";
        cin >> key;

        for (int i = 0; i < total; i++) {
            if (id[i] == key) {
                for (int j = i; j < total - 1; j++) {
                    id[j] = id[j + 1];
                    name[j] = name[j + 1];
                    crowd[j] = crowd[j + 1];
                    capacity[j] = capacity[j + 1];
                }

                total--;
                cout << "Zone Deleted!\\n";
                return;
            }
        }

        cout << "Zone Not Found!\\n";
    }

    // Display All Zones
    void displayZones() {
        for (int i = 0; i < total; i++) {
            cout << "\\nZone ID: " << id[i] << endl;
            cout << "Name: " << name[i] << endl;
            cout << "Crowd: " << crowd[i] << endl;
            cout << "Capacity: " << capacity[i] << endl;

            if (crowd[i] < capacity[i] * 0.3)
                cout << "Density: Low\\n";
            else if (crowd[i] < capacity[i] * 0.6)
                cout << "Density: Moderate\\n";
            else if (crowd[i] <= capacity[i])
                cout << "Density: High\\n";
            else
                cout << "Density: Over Capacity\\n";
        }
    }

    // Update Crowd
    void updateCrowd() {
        int key, newCrowd;

        cout << "Enter Zone ID: ";
        cin >> key;

        for (int i = 0; i < total; i++) {
            if (id[i] == key) {
                cout << "Enter New Crowd Count: ";
                cin >> newCrowd;

                crowd[i] = newCrowd;

                cout << "Crowd Updated!\\n";
                return;
            }
        }

        cout << "Zone Not Found!\\n";
    }
};

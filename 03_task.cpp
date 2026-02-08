
#include <iostream>
#include <string>
using namespace std;

class SmartDevice 
{
    private :
    string deviceName;
    string type;
    bool status;

    public :
    
    SmartDevice (string name, string Type, bool Status) {
        deviceName = name;
        type = Type;
        status = Status;
    }

    void displayInfo() {
        cout << "DEVICE NAME IS " << deviceName << endl;
        cout << "TYPE OF DEVICE IS " << type << endl;
        if (status == 0) {
            cout << "DEVICE IS OFF. PLEASE RESTART THE PROGRAM." << endl;
        }
        else {
            cout << "DEVICE IS ON NOW." << endl;
        }
    }

   ~SmartDevice() {
        cout  << deviceName << " the " << type 
             << " is shutting down forever... Powering off for the last time. Goodbye, world." 
             << endl;
    }
    
};

int main () {
    string Name;
    string Type;
    bool STATUS;
    cout << "Enter the Device Name : ";
    getline (cin, Name);
    cout << "Enter the Type of Device : ";
    getline (cin, Type);
    cout << "Enter 0 for OFF and 1 for ON : ";
    cin >> STATUS;

    SmartDevice D1(Name, Type, STATUS);
    D1.displayInfo();

return 0;
}

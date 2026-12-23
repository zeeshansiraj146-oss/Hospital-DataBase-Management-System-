#include <iostream>
#include <fstream>
#include <string>
using namespace std;

struct Patient {
    int id, age;
    string name, disease;
    double bill;
};

class Person {
protected:
    string name;
    int age;
public:
    Person(string n = "", int a = 0) : name(n), age(a) {}
};

class Doctor : public Person {
    string specialization;
public:
    Doctor(string n, int a, string s) : Person(n, a), specialization(s) {}
    void display() {
        cout << "\nDoctor: " << name << "\nAge: " << age
             << "\nSpecialization: " << specialization << endl;
    }
};

class Hospital {
    Patient p[100];
    int count = 0;
public:
    void addPatient() {
        if (count >= 100) { cout << "Records are full!\n"; return; }
        cout << "Enter Patient ID: "; cin >> p[count].id;
        cin.ignore();
        cout << "Enter Name: "; getline(cin, p[count].name);
        cout << "Enter Age: "; cin >> p[count].age;
        cin.ignore();
        cout << "Enter Disease: "; getline(cin, p[count].disease);
        cout << "Enter Bill: "; cin >> p[count].bill;
        count++;
        cout << "Patient added successfully!\n";
    }

    void displayPatients() {
        if (count == 0) { cout << "No patient records found.\n"; return; }
        for (int i = 0; i < count; i++)
            cout << "\n----------------------\nID: " << p[i].id
                 << "\nName: " << p[i].name << "\nAge: " << p[i].age
                 << "\nDisease: " << p[i].disease << "\nBill: " << p[i].bill << endl;
    }

    void searchPatient() {
        int id; cout << "Enter Patient ID: "; cin >> id;
        for (int i = 0; i < count; i++)
            if (p[i].id == id) {
                cout << "Patient found: " << p[i].name
                     << "\nDisease: " << p[i].disease << endl; return;
            }
        cout << "Patient not found.\n";
    }

    void deletePatient() {
        int id; cout << "Enter Patient ID to delete: "; cin >> id;
        for (int i = 0; i < count; i++)
            if (p[i].id == id) {
                for (int j = i; j < count - 1; j++) p[j] = p[j + 1];
                count--; cout << "Patient deleted successfully.\n"; return;
            }
        cout << "Patient not found.\n";
    }

    void saveFile() {
        ofstream file("patients.txt");
        if (!file) { cout << "Could not open patients.txt\n"; return; }
        for (int i = 0; i < count; i++)
            file << p[i].id << '\n' << p[i].name << '\n' << p[i].age
                 << '\n' << p[i].disease << '\n' << p[i].bill << '\n';
        cout << "Records saved.\n";
    }

    void loadFile() {
        ifstream file("patients.txt");
        while (count < 100 && file >> p[count].id) {
            file.ignore(); getline(file, p[count].name);
            file >> p[count].age; file.ignore();
            getline(file, p[count].disease);
            file >> p[count].bill; count++;
        }
    }
};

int main() {
    Hospital hospital;
    hospital.loadFile();
    Doctor doctor("Ali Ahmed", 40, "Cardiology");
    int choice;
    do {
        cout << "\n===== HOSPITAL MANAGEMENT SYSTEM ====="
             << "\n1. Add Patient\n2. Display Patients"
             << "\n3. Search Patient\n4. Delete Patient"
             << "\n5. Display Doctor\n6. Save Records"
             << "\n0. Save and Exit\nEnter choice: ";
        cin >> choice;
        switch (choice) {
            case 1: hospital.addPatient(); break;
            case 2: hospital.displayPatients(); break;
            case 3: hospital.searchPatient(); break;
            case 4: hospital.deletePatient(); break;
            case 5: doctor.display(); break;
            case 6: hospital.saveFile(); break;
            case 0: hospital.saveFile(); cout << "Goodbye!\n"; break;
            default: cout << "Invalid choice!\n";
        }
    } while (choice != 0);
    return 0;
}

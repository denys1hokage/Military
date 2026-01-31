#include <iostream>
#include "Registry.h"
#include "CommandOrg.h"
#include "ContactService.h"
#include "Awared.h"

using namespace std;
using namespace Military;


void showMenu() {
    cout << "\n===== MILITARY REGISTRY =====\n";
    cout << "1. Add soldier\n";
    cout << "2. Remove soldier\n";
    cout << "3. Search soldier\n";
    cout << "4. Show all\n";
    cout << "5. Sort by income\n";
    cout << "6. Save to file\n";
    cout << "0. Exit\n";
    cout << "Choose option: ";
}


int main() {
    Registry registry;
    int choice;

    try {
        do {
            showMenu();
            cin >> choice;

            if (choice == 1) {
                int type;
                string surname, company, rank, birth, enlist, unit;

                cout << "Choose type:\n";
                cout << "1. Command organization\n";
                cout << "2. Contract service\n";
                cout << "3. Awarded\n";
                cin >> type;

                cout << "Enter surname: ";
                cin >> surname;
                cout << "Enter company: ";
                cin >> company;
                cout << "Enter rank: ";
                cin >> rank;
                cout << "Enter birth date: ";
                cin >> birth;
                cout << "Enter enlist date: ";
                cin >> enlist;
                cout << "Enter unit: ";
                cin >> unit;

                if (type == 1) {
                    string district, position;
                    int experience;
                    double bonus;

                    cout << "Enter district: ";
                    cin >> district;
                    cout << "Enter position: ";
                    cin >> position;
                    cout << "Enter experience: ";
                    cin >> experience;
                    cout << "Enter bonus: ";
                    cin >> bonus;

                    registry.add(new CommandOrg(
                        surname, company, rank, birth,
                        enlist, unit, district,
                        position, experience, bonus));
                }
                else if (type == 2) {
                    int period;
                    string date, protocol;
                    double salary;

                    cout << "Enter contract period: ";
                    cin >> period;
                    cout << "Enter contract date: ";
                    cin >> date;
                    cout << "Enter protocol number: ";
                    cin >> protocol;
                    cout << "Enter salary: ";
                    cin >> salary;

                    registry.add(new ContractService(
                        surname, company, rank, birth,
                        enlist, unit, period,
                        date, protocol, salary));
                }
                else if (type == 3) {
                    string award;
                    double prize, bonus;

                    cout << "Enter award name: ";
                    cin >> award;
                    cout << "Enter prize: ";
                    cin >> prize;
                    cout << "Enter bonus: ";
                    cin >> bonus;

                    registry.add(new Awarded(
                        surname, company, rank, birth,
                        enlist, unit, award,
                        prize, bonus));
                }
            }
            else if (choice == 2) {
                string surname;
                cout << "Enter surname to remove: ";
                cin >> surname;
                registry.removeBySurname(surname);
            }
            else if (choice == 3) {
                string surname;
                cout << "Enter surname to search: ";
                cin >> surname;
                registry.searchBySurname(surname);
            }
            else if (choice == 4) {
                registry.printAll();
            }
            else if (choice == 5) {
                registry.sortByIncome();
                cout << "Sorted by income\n";
            }
            else if (choice == 6) {
                registry.saveToFile("military.txt");
                cout << "Saved to file\n";
            }

        } while (choice != 0);
    }
    catch (string& error) {
        cout << "Error: " << error << endl;
    }

    return 0;
}

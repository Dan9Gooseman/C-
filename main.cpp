#include "../header/Staff.h"
#include "../header/Director.h"
#include "../header/Manager.h"
#include "../header/Employee.h"
#include <iostream>
#include <vector>

using namespace std;

int main() {
    vector<Staff*> staff_list;
    int choice;

    do {
        cout << "\n===MENU===\n" << endl;
        cout << "1. Add director" << endl;
        cout << "2. Add manager" << endl;
        cout << "3. Add employee" << endl;
        cout << "4. List" << endl;
        cout << "5. Calculate total bonus" << endl;
        cout << "6. Exit" << endl;
        cout << "\n==========\n" << endl;
        cout << "Enter choice: " << endl;
        cin >> choice;
        cin.ignore();

        switch (choice) {
            case 1:
                {
                    Staff *pDirector = new Director();
                    pDirector->inputData();
                    staff_list.push_back(pDirector);
                    break;
                }
            case 2:
                {
                    Staff *pManager = new Manager();
                    pManager->inputData();
                    staff_list.push_back(pManager);
                    break;
                }
            case 3:
                {
                    Staff *pEmployee = new Employee();
                    pEmployee->inputData();
                    staff_list.push_back(pEmployee);
                    break;
                }
            case 4:
                {
                    cout << "\n--- Staff List ---\n";
                    for (Staff* s : staff_list) {
                        s->display();
                    }
                    break;
                }
            case 5:
                {
                    double totalBonus = 0.0;
                    for (Staff* s : staff_list) {
                        totalBonus += s->get_bonus(); 
                    }
                    cout << "Total bonus = " << totalBonus << endl;
                    break;
                }
            case 6:
                cout << "Exiting program...\n";
                break;
            default:
                cout << "Invalid choice" << endl;
                break;
        }
    } while (choice != 6);

    return 0;
}   
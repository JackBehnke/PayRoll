#include <iostream> 
#include <conio.h> 

using namespace std;
struct Employee {
    int ID;
    string FirstName;
    string LastName;
    float HoursWorked;
    float HourlyRate;
};
int main() {
    
    cout << "How many Employees?: ";
    int count = 0;
    cin >> count;
    Employee* entry = new Employee[count];

    for (int i = 0; i < count; i++) {
        cout << "Enter employee ID: ";
        cin >> entry[i].ID;
        cout << "Enter employee First Name: ";
        cin >> entry[i].FirstName;
        cout << "Enter employee Last Name: ";
        cin >> entry[i].LastName;
        cout << "Enter employee Hours worked: ";
        cin >> entry[i].HoursWorked;
        cout << "Enter employee Hourly Rate: ";
        cin >> entry[i].HourlyRate;
        cout << "\n";
    }
    cout << "PAY ROLL" << "\n";
    cout << "----------" << "\n";
    float total = 0.0f;
    for (int i = 0; i < count; i++) {
        float money = entry[i].HourlyRate * entry[i].HoursWorked;
        cout << entry[i].ID << " " << entry[i].FirstName << " " << entry[i].LastName << ": $" << money;
        cout << "\n";
        total += money;
    };
    cout << "Total Pay: $" << total;
    
    delete[] entry;



    (void)_getch();
    return 0;
}
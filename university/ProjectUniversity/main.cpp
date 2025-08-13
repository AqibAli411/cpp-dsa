#include <iostream>
#include <iomanip>
#include <string>
#include <vector>
#include <algorithm>

using namespace std;

// Enum for department
enum Department { HR, Finance, IT, Sales, Research, Production };

// Structure to hold employee details
struct Employee {
    int id;
    string firstName;
    string lastName;
    string position;
    Department department;
    float salary;

    // Function to format the name
    string formatName() {
        firstName[0] = toupper(firstName[0]);
        lastName[0] = toupper(lastName[0]);
        return firstName + " " + lastName;
    }

    // Function to calculate tax based on salary
    float calculateTax() const {
        if (salary < 50000)
            return salary * 0.05;
        else if (salary < 100000)
            return salary * 0.10;
        else
            return salary * 0.15;
    }

    // Function to display employee details in a formatted manner
    void displayDetails() {
        cout << left << setw(10) << "ID: " << id << endl;
        cout << left << setw(10) << "Name: " << formatName() << endl;
        cout << left << setw(10) << "Position: " << position << endl;
        cout << left << setw(10) << "Department: ";
        switch (department) {
            case HR: cout << "HR"; break;
            case Finance: cout << "Finance"; break;
            case IT: cout << "IT"; break;
            case Sales: cout << "Sales"; break;
            case Research: cout << "Research"; break;
            case Production: cout << "Production"; break;
        }
        cout << endl;
        cout << left << setw(10) << "Salary: " << salary << endl;
        cout << left << setw(10) << "Tax: " << calculateTax() << endl;
    }
};

// Function to add a new employee
void addEmployee(vector<Employee> &employees) {
    Employee emp;
    int dept;

    cout << "Enter Employee ID: ";
    cin >> emp.id;
    cout << "Enter First Name: ";
    cin >> emp.firstName;
    cout << "Enter Last Name: ";
    cin >> emp.lastName;
    cout << "Enter Position: ";
    cin >> emp.position;
    cout << "Enter Department (0: HR, 1: Finance, 2: IT, 3: Sales, 4: Research, 5: Production): ";
    cin >> dept;
    emp.department = static_cast<Department>(dept);
    cout << "Enter Salary: ";
    cin >> emp.salary;

    employees.push_back(emp);
    cout << "Employee added successfully!" << endl;
}

// Function to delete an employee by ID
void deleteEmployee(vector<Employee> &employees) {
    int id;
    cout << "Enter Employee ID to delete: ";
    cin >> id;

    int find_it = -1;

    for(int i =0;i<employees.size();i++){
        if(employees[i].id==id){
            find_it = i;
            break;
        }
    }

    if (find_it != -1) {
        employees.erase(employees.begin()+find_it);
        cout << "employee deleted successfully!" << endl;
    } else {
        cout << "employee not there!" << endl;
    }

}

// Function to edit an employee's data
void editEmployee(vector<Employee> &employees) {
    int id;
    cout << "Enter Employee ID to edit: ";
    cin >> id;

   int find_it = -1;

    for(int i =0;i<employees.size();i++){
        if(employees[i].id==id){
            find_it = i;
            break;
        }
    }

    if (find_it != -1) {
        cout << "Enter new First Name: ";
        cin >> employees[find_it].firstName;
        cout << "Enter new Last Name: ";
        cin >> employees[find_it].lastName;
        cout << "Enter new Position: ";
        cin >> employees[find_it].position;
        int dept;
        cout << "Enter new Department (0: HR, 1: Finance, 2: IT, 3: Sales, 4: Research, 5: Production): ";
        cin >> dept;
        employees[find_it].department = static_cast<Department>(dept);
        cout << "Enter new Salary: ";
        cin >> employees[find_it].salary;
        cout << "Employee details updated successfully!" << endl;
    } else {
        cout << "employee not there!" << endl;
    }

}

// Function to display all employee names in ascending order
void displayEmployeeNames(vector<Employee>& employees) {
    vector<string> names;
    for (int i=0;i<employees.size();i++) {
        names.push_back(employees[i].formatName());
    }

    sort(names.begin(), names.end());
    cout << "Employee Names in Ascending Order:" << endl;
    for (int i = 0;i<names.size();i++) {
        cout << names[i] << endl;
    }
}

// Function to display the full details of a selected employee
void displayEmployeeDetails(vector<Employee>& employees) {
    int id;
    cout << "enter employee id to display details: ";
    cin >> id;

    int find_it = -1;

    for(int i =0;i<employees.size();i++){
        if(employees[i].id==id){
            find_it = i;
            break;
        }
    }

    if (find_it != -1) {
        employees[find_it].displayDetails();
    } else {
        cout << "employee not there!" << endl;
    }
}

// Main function
int main() {
    vector<Employee> employees;
    int choice;

    do {
        cout << "Employee Management System" << endl;
        cout << "1. Add New Employee" << endl;
        cout << "2. Delete Employee" << endl;
        cout << "3. Edit Employee" << endl;
        cout << "4. Show All Employee Names (Ascending Order)" << endl;
        cout << "5. Show Employee Details" << endl;
        cout << "6. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                addEmployee(employees);
                break;
            case 2:
                deleteEmployee(employees);
                break;
            case 3:
                editEmployee(employees);
                break;
            case 4:
                displayEmployeeNames(employees);
                break;
            case 5:
                displayEmployeeDetails(employees);
                break;
            case 6:
                cout << "Exiting Employee Management System." << endl;
                break;
            default:
                cout << "Invalid choice! Please try again." << endl;
        }
        cout << endl;
    } while (choice != 6);

    return 0;
}

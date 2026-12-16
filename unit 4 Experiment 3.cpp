// Experiment 12: Pointers, this Pointer, and Abstract Classes

#include <iostream>
#include <string>
using namespace std;

class Employee {
protected:
    int id;
    string name;
    double salary;
public:
    Employee(int id, string name, double salary)
        : id(id), name(name), salary(salary) {}
    void updateSalary(double salary) {
        this->salary = salary; // this points to the current object.
    }
    virtual double calculatePay() const = 0; // Pure virtual function.
    virtual void display() const {
        cout << "ID: " << id << "\nName: " << name
             << "\nSalary: " << calculatePay() << '\n';
    }
    virtual ~Employee() = default;
};

class PermanentEmployee : public Employee {
    double bonus;
public:
    PermanentEmployee(int id, string name, double salary, double bonus)
        : Employee(id, name, salary), bonus(bonus) {}
    double calculatePay() const override { return salary + bonus; }
};

int main() {
    Employee* ptr = new PermanentEmployee(101, "Aarav", 30000, 5000);
    ptr->display();
    cout << "\nUpdating salary using this pointer...\n";
    // Access the derived object through the base-class pointer.
    ptr->updateSalary(35000);
    ptr->display();
    delete ptr;
    return 0;
}

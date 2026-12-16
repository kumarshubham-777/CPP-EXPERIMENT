#include <iostream>
using namespace std;

template <typename T>
class Calculator {
    T first, second;
public:
    Calculator(T a, T b) : first(a), second(b) {}
    T add() const { return first + second; }
    T subtract() const { return first - second; }
    T multiply() const { return first * second; }
    T divide() const {
        if (second == T()) throw "Division by zero is not allowed.";
        return first / second;
    }
    T larger() const { return (first > second) ? first : second; }
    T smaller() const { return (first < second) ? first : second; }
    void display() const {
        cout << "Addition: " << add()
             << "\nSubtraction: " << subtract()
             << "\nMultiplication: " << multiply()
             << "\nDivision: " << divide()
             << "\nLarger value: " << larger()
             << "\nSmaller value: " << smaller() << '\n';
    }
};

int main() {
    try {
        cout << "--- Integer Calculator ---\n";
        Calculator<int> integerCalc(20, 5);
        integerCalc.display();

        cout << "\n--- Double Calculator ---\n";
        Calculator<double> doubleCalc(12.5, 2.5);
        doubleCalc.display();
    } catch (const char* message) {
        cout << "Error: " << message << '\n';
    }
    return 0;
}

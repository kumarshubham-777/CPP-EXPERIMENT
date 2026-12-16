#include <iostream>
#include <string>
using namespace std;

template <typename T>
T findMaximum(T a, T b) { return (a > b) ? a : b; }

template <typename T>
T findMinimum(T a, T b) { return (a < b) ? a : b; }

template <typename T>
void swapValues(T& a, T& b) {
    T temp = a;
    a = b;
    b = temp;
}

template <typename T>
T findMaximumOfThree(T a, T b, T c) {
    T result = a;
    if (b > result) result = b;
    if (c > result) result = c;
    return result;
}

int main() {
    int x = 10, y = 25;
    cout << "--- Integer Template ---\n";
    cout << "Maximum: " << findMaximum(x, y) << '\n';
    cout << "Minimum: " << findMinimum(x, y) << '\n';
    cout << "Maximum of 4, 9, 6: " << findMaximumOfThree(4, 9, 6) << '\n';
    swapValues(x, y);
    cout << "After swapping: x = " << x << ", y = " << y << '\n';

    double p = 4.5, q = 2.8;
    cout << "\n--- Double Template ---\n";
    cout << "Maximum: " << findMaximum(p, q) << '\n';
    cout << "Minimum: " << findMinimum(p, q) << '\n';

    string first = "Apple", second = "Mango";
    swapValues(first, second);
    cout << "\nAfter string swap: " << first << ", " << second << '\n';
    return 0;
}

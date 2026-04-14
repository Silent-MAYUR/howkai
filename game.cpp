#include <iostream>
using namespace std;

int main() {
    int first_number, second_number, sum;

    cout << "Enter two integers: ";
    cin >> first_number >> second_number;

    // Sum is calculated using the + operator
    sum = first_number + second_number;

    // Displaying the result
    cout << first_number << " + " << second_number << " = " << sum;

    return 0;
}

#include <iostream>
#include <vector>
using namespace std;

vector<int> generateDivisors(int n) {
    vector<int> divisors;
    for (int i = 1; i <= n; ++i) {
        if (n % i == 0) {
            divisors.push_back(i);
        }
    }
    return divisors;
}

int main() {
    int number;
    cout << "Enter a positive integer: ";
    cin >> number;

    if (number <= 0) {
        cout << "Please enter a positive integer greater than 0." << endl;
        return 1;
    }

    vector<int> divisors = generateDivisors(number);

    cout << "Divisors of " << number << ": ";
    for (int d : divisors) {
        cout << d << " ";
    }
    cout << endl;

    return 0;
}
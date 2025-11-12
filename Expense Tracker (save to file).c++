#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    ofstream out("expenses.txt", ios::app);
    string item;
    double cost;

    cout << "Enter expense name: ";
    getline(cin, item);
    cout << "Enter cost: ";
    cin >> cost;

    out << item << " - $" << cost << endl;
    out.close();

    cout << "Expense saved to file.\n";
    return 0;
}

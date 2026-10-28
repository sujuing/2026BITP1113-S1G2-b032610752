#include <iostream>
using namespace std;

int main() {
    char letter;
    int row, column;

    while (true) {
        cout << "Enter your favourite letter: ";
        cin >> letter;

        cout << "Enter the row number (0 to exit): ";
        cin >> row;

        // Exit condition
        if (row == 0) {
            cout << "Program terminated" << endl;
            break;
        }

        // Validate that column >= row
        do {
            cout << "Enter the column number (column >= row): ";
            cin >> column;
        } while (column < row);

        // Display the decreasing character pattern
        int current_col = column;
        for (int i = 0; i < row; ++i) {
            for (int j = 0; j < current_col; ++j) {
                cout << letter;
            }
            cout << endl;
            current_col--;
        }
        cout << endl;
    }

    return 0;
}
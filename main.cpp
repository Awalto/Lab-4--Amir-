#include <iostream>
#include <fstream>

using namespace std;

extern "C" int sum_array(const int* arr, int n);  // asm function

int main() {
    string filename;
    cout << "Enter the file name: ";
    getline(cin, filename);

    ifstream file(filename);
    if (!file.is_open()) {
        cout << "Error opening file" << endl;
        return 1;
    }

    // Read first line = n
    string line;
    if (!getline(file, line)) {
        cout << "Empty file" << endl;
        return 1;
    }

    int n = stoi(line);
    int* arr = new int[n];

    // Read next n lines, convert to int, store
    for (int i = 0; i < n; i++) {
        if (getline(file, line)) {
            arr[i] = stoi(line);
        } else {
            cout << "File ended early at line " << (i + 1) << endl;
            arr[i] = 0;   // fallback
        }
    }

    int sum = sum_array(arr, n);
    cout << "Sum = " << sum << "" << endl;

    delete[] arr;
    return 0;
}
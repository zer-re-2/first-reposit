#include <iostream>
#include <string>
#include <sstream> 
#include <algorithm>
using namespace std;

//делаю по типу тригера который отправлял ранее
// первый шифр цезаря

int main() {
    setlocale(LC_ALL, "rus");
    
    int arr = { " а " };
    int n = sizeof(arr) / sizeof(arr);
    int old_val = " а ", new_val = " г ";


    cout << "Original Array:";
    for (int i = 0; i < n; i++)
        cout << ' ' << arr[i];
    cout << endl;

    replace(arr, arr + n, old_val, new_val);


    cout << "New Array:";
    for (int i = 0; i < n; i++)
        cout << ' ' << arr[i];
    cout << endl;
    return 0;
}
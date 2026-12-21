
#include <iostream>
using namespace std;

int main()
{
    // 1. Dynamic Memory for Single Variable
    int* p = new int;

    *p = 10;

    cout << "--- Single Variable ---" << endl;
    cout << "Value = " << *p << endl;

    cout << "Address Before Deallocation = " << p << endl;

    delete p;
    p = NULL;

    cout << "Address After Deallocation = " << p << " (NULL)" << endl;


    // 2. Dynamic Memory for Array
    int n;

    cout << "\nEnter size of array: ";
    cin >> n;

    if (n <= 0)
    {
        cout << "Invalid array size!" << endl;
        return 0;
    }

    int* arr = new int[n];

    cout << "Enter " << n << " elements: ";

    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    cout << "\n--- Array ---" << endl;
    cout << "Elements with Addresses Before Deallocation:" << endl;

    for (int i = 0; i < n; i++)
    {
        cout << "arr[" << i << "] = " << arr[i]
             << "  Address = " << &arr[i] << endl;
    }

    // Deallocate array memory
    delete[] arr;
    arr = NULL;

    cout << "\nAddress After Deallocation = " << arr << " (NULL)" << endl;

    cout << "Memory Deallocated Successfully" << endl;

    return 0;
}


#include <iostream>
using namespace std;

class NumberList {
private:
    int arr[100]; // Data hidden (Implementation)
    int size = 0;

public:
    void insert(int x) {
        arr[size] = x;
        size++;
    }

    void printLast() {
        if (size > 0)
            cout << "Last element: " << arr[size - 1] << endl;
    }
};

int main() {
    NumberList list;
    list.insert(10);
    list.insert(20);
    list.printLast(); // Output: 20
    return 0;
}


#include <iostream>
using namespace std;

int linearSearchRecursive(int arr[], int size, int target, int index = 0) {
    if (index == size) 
        return -1;  
    if (arr[index] == target) 
        return index;  
    return linearSearchRecursive(arr, size, target, index + 1);  // search next element
}

int main() {
    cout << "Enter the size of the array: ";
    int n;
    cin >> n;

    int arr[n];
    cout << "Enter " << n << " elements:\n";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    cout << "Enter the element to search: ";
    int target;
    cin >> target;

    int result = linearSearchRecursive(arr, n, target);

    if (result != -1)
        cout << "Element found at index: " << result << endl;
    else
        cout << "Element not found." << endl;

    return 0;
}

#include <iostream>
using namespace std;

int binarySearchRecursive(int arr[], int left, int right, int x) {
    if (left > right) return -1;  

    int mid = (left + right) / 2;

    if (arr[mid] == x)
        return mid; 
    else if (arr[mid] < x)
        return binarySearchRecursive(arr, mid + 1, right, x); 
    else
        return binarySearchRecursive(arr, left, mid - 1, x);   
}

int main() {
    cout << "Enter the size of the array: ";
    int n;
    cin >> n;
   

    int arr[n];
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    
    int x;
    cin >> x;

    int result = binarySearchRecursive(arr, 0, n - 1, x);

    if (result != -1)
        cout << "Element found at index: " << result << endl;
    else
        cout << "Element not found." << endl;

    return 0;
}

#include <iostream>

template <typename T>
T upper_bound(T arr[], int size, T value) {
    int start = 0;
    int end = size - 1;
    while(start <= end) {
        int mid = start + (end - start) / 2;
        if(arr[mid] <= value) {
            start = mid + 1;
        } else {
            end = mid - 1;
        }
    }

    return start;
}

int main() {
    int arr[] = {1, 2, 4, 5, 6};
    int size = sizeof(arr) / sizeof(arr[0]);
    int value = 3;
    
    int index = upper_bound(arr, size, value);
    std::cout << "The upper bound index for " << value << " is: " << index << std::endl;

    return 0;
}
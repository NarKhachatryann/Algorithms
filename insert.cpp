#include <iostream>
#include <vector>
#include <random>

void insert_sort(std::vector<int>& arr) {
    int n = arr.size();
    for(int i = 1; i < n; ++i) {
        int key = arr[i];
        int j = i - 1;
        while(j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = key;
    }
}

int main() {
    int min = 1;
    int max = 100;

    std::random_device rand;
    std::mt19937 gen(rand());
    std::uniform_int_distribution<> ran(min, max);

    std::vector<int> arr(10);

    std::cout << "Original array: ";
    for(int i = 0; i < arr.size(); ++i) {
        arr[i] = ran(gen);
        std::cout << arr[i] << " "; 
    }
    std::cout << std::endl;

    insert_sort(arr);

    std::cout << "Sorted array: ";
    for(int i = 0; i < arr.size(); ++i) {
        std::cout << arr[i] << " ";
    }
    std::cout << std::endl;

    return 0;
}
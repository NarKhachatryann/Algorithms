#include <iostream>
#include <vector>
#include <random>

void select_sort(std::vector<int>& arr) {
    int n = arr.size();
    for(int i = 0; i < n -1; ++i) {
        int min_index = i;
        for(int j = i + 1; j < n; ++j) {
            if(arr[j] < arr[min_index]) {
                min_index = j;
            }
        }
        std::swap(arr[i], arr[min_index]);
    }
}

int main() {
    std::vector <int> arr(10);

    std::random_device rd;
    std::mt19937 gen(rd());
    std::uniform_int_distribution<> dis(1, 100);

    std::cout << "original array: ";
    for(int i = 0; i < arr.size(); ++i) {
        arr[i] = dis(gen);
        std::cout << arr[i] << " ";
    }
    std::cout << std::endl;

    select_sort(arr);
    std::cout << "sorted array: ";
    for(int i = 0; i < arr.size(); ++i) {
        std::cout << arr[i] << " ";
    }
    std::cout << std::endl;

    return 0;
}
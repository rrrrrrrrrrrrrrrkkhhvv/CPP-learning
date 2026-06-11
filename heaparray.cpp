#include <iostream>

int main(){
    int arraySize = 5;
    int* array = new int[arraySize];
    for (int i=0; i<arraySize; i++){
        array[i] = i + 1;
    }

    for (int i=0; i<arraySize; i++){
        std::cout << array[i] << std::endl;
    }

    delete[] array;
    array = nullptr;
}
#include <iostream>
#include <string>
#include <vector>

std::vector<float> getNumbers(int amount){
    std::vector<float> numbers;

    for (int i=0; i<amount; i++){
        float number;
        std::cout << "Type number " << i + 1 << ": ";
        std::cin >> number;
        numbers.push_back(number);
    }

    return numbers;
}

float sumFloatVector(std::vector<float>& vector){
    float sum = 0;
    
    for (int i=0; i<vector.size(); i++){
        sum += vector[i];
    }

    return sum;
}

float averageFloatVector(std::vector<float>& vector){
    float sum = sumFloatVector(vector);
    return sum / vector.size();
}

float highestFloatVector(std::vector<float>& vector){
    float highest = vector[0];
    
    for (int i=1; i<vector.size(); i++){
        if (vector[i] > highest){
            highest = vector[i];
        }
    }

    return highest;
}

void doubleFloatVector(std::vector<float>& vector){
    for (int i=0; i<vector.size(); i++){
        vector[i] = vector[i] * 2;
    }
}

void printFloatVector(std::vector<float>& vector){
    for (int i=0; i<vector.size(); i++){    
        std::cout << vector[i] << std::endl;
    }
}

int main(){
    std::vector<float> numbers = getNumbers(5);

    std::cout << "Sum: " << sumFloatVector(numbers) << std::endl;
    std::cout << "Average: " << averageFloatVector(numbers) << std::endl;
    std::cout << "Highest: " << highestFloatVector(numbers) << std::endl;
    std::cout << "List:" << std::endl;
    printFloatVector(numbers);
    doubleFloatVector(numbers);
    std::cout << "Doubled list:" << std::endl;
    printFloatVector(numbers);
}
#include <iostream>
#include <cstdlib>
#include <ctime>

int main() {
 
    std::srand(std::time(0));

    int num1 = std::rand() % 10;
    int num2 = std::rand() % (num1 + 1); 
    
    int correct_answer = num1 - num2;
    int student_answer;

    std::cout << "What is " << num1 << " - " << num2 << "? ";
    std::cin >> student_answer;

    if (student_answer == correct_answer) {
        std::cout << "Correct!\n";
    } else {
        std::cout << "Incorrect. The answer was " << correct_answer << ".\n";
    }

    return 0;
}
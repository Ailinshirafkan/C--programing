#include <iostream>
int main() {
    std::cout<<"1.+\n2.-\n3.*\n4./\n";
    std::cout<<"Choose a number...\n";
    int Choose_number;
    std::cin>>Choose_number;
    std::cout<<"enter number1...";
    int number1;
    std::cin>>number1;
    std::cout<<"enter number2...";
    int number2;
    std::cin>>number2;
    if (Choose_number == 1)
    {
        std::cout<<number1 + number2;
    }
    if (Choose_number == 2)
    {
        std::cout<<number1 - number2;
    }
    if (Choose_number == 3)
    {
        std::cout<<number1 * number2;
    }
    if (Choose_number == 4)
    {
        std::cout<<number1 / number2;
    }
}
#include <iostream>
#include <string>
#include "funcs.h"

// If you really need Qt's QCoreApplication, you can include it and keep argc/argv.
// For a simple console run, we don't need the event loop.
int main(int argc, char* argv[]){
    funcs func;

    std::cout << "Testing recursive functions" << std::endl;

    int num;
    std::cout << "Enter a number: ";
    std::cin >> num;
    std::cout << "Sum of digits: " << func.sumDigits(num) << std::endl;

    std::string text;
    std::cout << "Enter a word: ";
    std::cin >> text;
    std::cout << "Length of the word: " << func.countOcurrences(text) << std::endl;

    std::cout << "Enter a word to check palindrome: ";
    std::cin >> text;
    bool pal = func.isPalindrome(text, 0, (int)text.size() - 1);
    std::cout << "Is palindrome? " << (pal ? "yes" : "no") << std::endl;

    int n;
    std::cout << "How many numbers in array? ";
    std::cin >> n;
    int* arr = new int[n];
    std::cout << "Enter the numbers:" << std::endl;
    for(int i = 0; i < n; i++){
        std::cin >> arr[i];
    }
    std::cout << "Max value: " << func.findMax(arr, n) << std::endl;
    delete[] arr;

    std::string phrase;
    char ch;
    std::cout << "Enter a phrase (no spaces): ";
    std::cin >> phrase;
    std::cout << "Enter a character to remove: ";
    std::cin >> ch;
    std::cout << "Result: " << func.removeChar(phrase, ch) << std::endl;

    std::cout << "Done." << std::endl;
    return 0;
}


#ifndef FUNCS_H
#define FUNCS_H

#include <string>
class funcs
{
public:
    funcs();

        int sumDigits(int n);

        int countOcurrences(std::string s, int index=0);

        bool isPalindrome(std::string s, int start, int end);

        int findMax(int arr[], int n);

        std::string removeChar(std::string s, char c);
};

#endif // FUNCS_H

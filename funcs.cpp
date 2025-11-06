#include "funcs.h"

funcs::funcs() {}

#include <string>
#include <cstdlib>

int sumDigits(int n){
    if(n < 0) n = std::abs(n);
    if(n < 10) return n;
    int last = n % 10;
    int rest = n / 10;
    return last + sumDigits(rest);
}

int countOcurrences(std::string s, int index){
    if(index >= (int)s.size()) return 0;
    return 1 + countOcurrences(s, index + 1);
}

bool isPalindrome(std::string s, int start, int end){
    if(start >= end) return true;
    if(s[start] != s[end]) return false;
    return isPalindrome(s, start + 1, end - 1);
}

int findMax(int arr[], int n){
    if(n <= 0) return -1;
    if(n == 1) return arr[0];
    int m = findMax(arr, n - 1);
    return (arr[n - 1] > m) ? arr[n - 1] : m;
}

std::string removeChar(std::string s, char c){
    if(s.empty()) return s;
    char first = s[0];
    std::string tail = s.substr(1);
    std::string cleaned = removeChar(tail, c);
    if(first == c){
        return cleaned;
    } else {
        return std::string(1, first) + cleaned;
    }
}


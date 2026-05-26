#include "module_string.h"
#include <cctype> 

bool is_palindrome(const std::string& s) {
    int left = 0;
    int right = s.length() - 1;

    while (left < right) {
        while (left < right && std::isspace(s[left])) {
            left++;
        }
        while (left < right && std::isspace(s[right])) {
            right--;
        }

        if (std::tolower(s[left]) != std::tolower(s[right])) {
            return false;
        }

        left++;
        right--;
    }

    return true;
}

int count_char(const std::string& s, char c) {
    int count = 0;
    for (char ch : s) {
        if (ch == c) {
            count++;
        }
    }
    return count;
}
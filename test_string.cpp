#include "module_string.h"
#include <iostream>
#include <cassert>

void test_is_palindrome() {
    assert(is_palindrome("") == true);
    std::cout << "пустая строка";

    assert(is_palindrome("a") == true);
    std::cout << "один символ";

    assert(is_palindrome("aba") == true);
    assert(is_palindrome("abba") == true);
    assert(is_palindrome("abcba") == true);
    std::cout << "простые палиндромы";

    assert(is_palindrome("abc") == false);
    assert(is_palindrome("hello") == false);
    assert(is_palindrome("world") == false);
    std::cout << "не палиндромы";

    assert(is_palindrome("a b a") == true);
    assert(is_palindrome("ab  ba") == true);
    assert(is_palindrome("a   b a") == true);
    std::cout << "с пробелами";

    assert(is_palindrome("AbA") == true);
    assert(is_palindrome("aBbA") == true);
    assert(is_palindrome("Hello") == false);
    std::cout << "разный регистр";

    assert(is_palindrome(".,.") == true);  
    assert(is_palindrome("12 21") == true);
    std::cout << "специальные символы";
}

void test_count_char() {
    assert(count_char("", 'a') == 0);
    std::cout << "пустая строка";

    assert(count_char("a", 'a') == 1);
    assert(count_char("a", 'b') == 0);
    std::cout << "один символ";

    assert(count_char("abacaba", 'a') == 4);
    assert(count_char("abacaba", 'b') == 2);
    assert(count_char("abacaba", 'c') == 1);
    std::cout << "несколько вхождений";

    assert(count_char("a b a c a", 'a') == 3);
    assert(count_char("a b a c a", ' ') == 4);
    std::cout << "с пробелами";

    assert(count_char("Hello World", 'h') == 0); 
    assert(count_char("Hello World", 'H') == 1);
    assert(count_char("Hello World", 'l') == 3);
    std::cout << "регистрозависимость";

    assert(count_char("abc123!@#", '!') == 1);
    assert(count_char("abc123!@#", '1') == 1);
    assert(count_char("abc123!@#", 'x') == 0);
    std::cout << "специальные символы";
}

int main() {
    test_is_palindrome();
    test_count_char();
    return 0;
}
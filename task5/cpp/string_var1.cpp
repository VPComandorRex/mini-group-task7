#include "string_module.hpp"
#include <algorithm>
#include <cctype>
#include <sstream>

std::string cleanString(const std::string& text) {
    std::string clean;
    for (char c : text) {
        if (std::isalnum(c)) clean += std::tolower(c);
    }
    return clean;
}

bool isPalindrome(const std::string& text) {
    std::string clean = cleanString(text);
    std::string reversed = clean;
    std::reverse(reversed.begin(), reversed.end());
    return clean == reversed;
}

bool isAnagram(const std::string& text1, const std::string& text2) {
    std::string clean1 = cleanString(text1);
    std::string clean2 = cleanString(text2);
    std::sort(clean1.begin(), clean1.end());
    std::sort(clean2.begin(), clean2.end());
    return clean1 == clean2;
}

int countWords(const std::string& text) {
    std::istringstream stream(text);
    std::string word;
    int count = 0;
    while (stream >> word) ++count;
    return count;
}
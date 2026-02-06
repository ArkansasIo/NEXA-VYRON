#pragma once
#include <string>
#include <vector>

// Coding style and idiom helpers
namespace style {
    // CamelCase to snake_case
    inline std::string camelToSnake(const std::string& s) {
        std::string out;
        for (char c : s) {
            if (isupper(c)) {
                if (!out.empty()) out += '_';
                out += tolower(c);
            } else {
                out += c;
            }
        }
        return out;
    }

    // snake_case to CamelCase
    inline std::string snakeToCamel(const std::string& s) {
        std::string out;
        bool cap = true;
        for (char c : s) {
            if (c == '_') {
                cap = true;
            } else if (cap) {
                out += toupper(c);
                cap = false;
            } else {
                out += c;
            }
        }
        return out;
    }

    // TitleCase (capitalize first letter of each word, words separated by space or _)
    inline std::string toTitleCase(const std::string& s) {
        std::string out;
        bool cap = true;
        for (char c : s) {
            if (c == ' ' || c == '_') {
                out += c;
                cap = true;
            } else if (cap) {
                out += toupper(c);
                cap = false;
            } else {
                out += tolower(c);
            }
        }
        return out;
    }
}

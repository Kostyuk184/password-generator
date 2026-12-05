#include <algorithm>
#include <cctype>
#include <cmath>
#include <cstdint>
#include <fstream>
#include <iomanip>
#include <iostream>
#include <limits>
#include <random>
#include <sstream>
#include <string>
#include <vector>

namespace passgen {

constexpr const char* LOWERCASE_ALL = "abcdefghijklmnopqrstuvwxyz";
constexpr const char* UPPERCASE_ALL = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";
constexpr const char* DIGITS_ALL    = "0123456789";
constexpr const char* SPECIAL_BASIC = "!@#$%^&*_-+=";

constexpr const char* LOWERCASE_SAFE = "abcdefghijkmnpqrstuvwxyz";
constexpr const char* UPPERCASE_SAFE = "ABCDEFGHJKLMNPQRSTUVWXYZ";
constexpr const char* DIGITS_SAFE    = "23456789";
constexpr const char* SPECIAL_SAFE   = "!@#$%*-+=";

constexpr const char* VOWELS_LOWER     = "aeiou";
constexpr const char* VOWELS_SAFE      = "aeu";
constexpr const char* CONSONANTS_LOWER = "bcdfghjklmnpqrstvwxyz";
constexpr const char* CONSONANTS_SAFE  = "cdfghkmnpqrtvwxyz";

struct GeneratorConfig {
    std::size_t length = 12;
    int count = 5;
    bool use_lower = true;
    bool use_upper = true;
    bool use_digits = true;
    bool use_special = false;
    bool avoid_ambiguous = true;
    bool pronounceable_mode = false;
    bool require_each_selected_type = true;
    bool save_to_file = false;
    std::string output_filename = "passwords.txt";
};

struct PasswordReport {
    std::string password;
    double entropy_bits = 0.0;
    std::string strength_label;
    bool has_lower = false;
    bool has_upper = false;
    bool has_digit = false;
    bool has_special = false;
};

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

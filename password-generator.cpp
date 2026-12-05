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

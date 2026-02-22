#include <iostream>

#include "src/where.hpp"

using std::string;

int main() {
 string s, look_for_string;
 char look_for_char;
 s = "the quick brown fox";
 look_for_char = ' ';
 look_for_string = "the quick brown fox";
 std::cout<<find(s,look_for_char)<<std::endl;
 std::cout<<find(s,look_for_string)<<std::endl;
}

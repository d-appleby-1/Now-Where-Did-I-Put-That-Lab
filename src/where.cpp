#include <string>

using std::string;

int find(string s, string look_for) {
   for (int i = 0; i < s.length() - look_for.length() + 1; i++) {
      if (s.substr(i, look_for.length()) == look_for) {
         return i;
      }
   }
   return -1;
}
int find(string s, char look_for) {
   for (int i = 0; i < s.length(); i++) {
      if (s[i] == look_for) {
         return i;
      }
   }
   return -1;
}

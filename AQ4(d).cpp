#include <iostream>
#include <vector>
#include <string>
using namespace std;

int MAX_CHAR = 26;
void sortString(string &s) {
  
    int char_Count[MAX_CHAR] = {0};
    
    for (int i = 0; i < s.length(); i++) {
        char_Count[s[i] - 'a']++;
    }
    for (int i = 0; i < MAX_CHAR; i++) {
        for (int j = 0; j < char_Count[i]; j++) {
            cout << (char)('a' + i);
        }
    }
}

int main() {
    string s = "DataStructures";    
    sortString(s);    
    return 0;
}
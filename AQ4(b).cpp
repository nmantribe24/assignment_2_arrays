#include <iostream>
#include <string>

using namespace std;

void reversestring(string &str , int n ){
    int n = str.size();
    for(int i=n-1 ; i>=0 ;i--){
        cout << str[i] << "";
    }
}
int main(){
string s1 = "Data Structures";
int N = s1.length();
reversestring(s1 , N);
return 0 ;
}

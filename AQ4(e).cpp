#include <iostream>
using namespace std;
int main(){
    char ch;
    cout << "enter an uppercase characters  ";
    cin >> ch ;
     
    if (ch >= 'A' && ch <= 'Z'){
        ch =  ch + 32;
        cout << "lowercase character are : " << ch << endl;
    }

    else 
        cout << "uppercase elements are not present.";

    
    return 0;
}



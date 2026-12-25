#include <iostream>
#include <string>
using namespace std;

class solution{
    public:
        bool isPalindrome(string str){
            int i = 0;
            int j = str.length()-1;
            while(i<j){
                if(str[i] != str[j]) //instead of reversing the string and then comparing, we can compare character by character
                    return false;
                i++;
                j--;
            }
            return true;
        }
};

int main(){
    solution object;
    string str;
    cout << "Enter the string: ";
    getline(cin, str);
    if(object.isPalindrome(str))
        cout << "String is a palindrome" << endl;
    else        
        cout << "String is not a palindrome" << endl;
    return 0;
}
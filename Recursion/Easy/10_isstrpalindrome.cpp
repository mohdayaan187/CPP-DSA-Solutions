#include <iostream>
#include <string>
using namespace std;

class solution{
    public:
        bool isPalindrome(const string &str, int n, int i=0){
            if(str[i] != str[n-1]) //checking left and right characters one by one
                return false;
            if(i>=(n-1)) //Since i is increasing and n is decreasing
                return true;
            return isPalindrome(str, n-1, i+1);
        }
};

int main(){
    solution object;
    string str;
    cout << "Enter the string: ";
    getline(cin, str);
    int n=str.length();
    if(object.isPalindrome(str, n))
        cout << "Given string is a palindrome\n";
    else
        cout << "Given string is not a palindrome\n";
    return 0;
}
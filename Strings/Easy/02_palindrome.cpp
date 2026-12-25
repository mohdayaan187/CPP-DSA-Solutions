#include <iostream>
#include <string>
using namespace std;

class solution{
    public:
        bool isPallindrome(string str){
            string rev = str;
            int i = 0;
            int j = rev.length()-1;
            while(i<j){
                swap(rev[i], rev[j]);
                i++;
                j--;
            }
            if(rev == str)
                return true;
            else
                return false;
        }
};

int main(){
    solution object;
    string str;
    cout << "Enter the string: ";
    getline(cin, str);
    if(object.isPallindrome(str))
        cout << "String is a pallindrome" << endl;
    else
        cout << "String is not a pallindrome" << endl;
    return 0;
}
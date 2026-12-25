#include <iostream>
#include <string>
using namespace std;

class solution{
    public:
        void reverseString(string &str){
            int i = 0;
            int j = str.length()-1; //can also use str.size()
            while(i<j){
                swap(str[i], str[j]);
                i++; 
                j--;
            }
             cout << "Reversed string: " << str << endl;
        }
};

int main(){
    solution object;
    string str;
    cout << "Enter the string: ";
    getline(cin, str);
    object.reverseString(str);
    return 0;
}
#include <iostream>
#include <string>
using namespace std;

class solution{
    public:
        void largestoddnum(string str){
            int i;
            int left = 0; //keep an eye on the leading zeroes
            for(i=str.length()-1; i>=0; i--){
                if(str[i] % 2 != 0){ //starts checking from the rightmost end of the string
                    while(left < i && str[left] == '0') //removes any leading zero
                        left++;
                    cout << "Largest odd number possible is: " << str.substr(left, i-left+1); //syntax -> s.substr(starting index, length)
                    return;
                }
            }
            cout << "No odd number possible" << endl;
        }
};

int main(){
    solution object;
    string str;
    cout << "Enter the number: ";
    getline(cin, str);
    object.largestoddnum(str);
    return 0;
}
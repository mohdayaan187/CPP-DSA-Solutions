#include <iostream>
#include <string>
using namespace std;

class solution{
    public:
        bool isAnagram(string str1, string str2){
            if(str1.length() != str2.length())
                return false;
            int freqstr1[256] = {0};
            int freqstr2[256] = {0};
            for(int i=0; i<str1.length(); i++){
                freqstr1[(unsigned char)str1[i]]++; //for safe indexing
                freqstr2[(unsigned char)str2[i]]++;
            }
            for(int i=0; i<256; i++){
                if(freqstr1[i] != freqstr2[i])
                    return false;
            }
            return true;
        }
};

int main(){
    solution object;
    string str1, str2;
    cout << "Enter string 1: ";
    getline(cin, str1);
    cout << "Enter string 2: ";
    getline(cin, str2);
    if(object.isAnagram(str1, str2))
        cout << "Strings are anagram" << endl;
    else
        cout << "Strings are not anagram" << endl;
    return 0;
}
#include <iostream>
#include <string>
#include <unordered_map>
using namespace std;

class solution{
    public: 
        bool isomorphic(string str1, string str2){
            if(str1.length() != str2.length())
                return false;

            unordered_map<char, char> mpp1;
            unordered_map<char, char> mpp2;

            for(int i = 0; i<str1.length(); i++){
                char ch1 = str1[i];
                char ch2 = str2[i];
                //checks whether ch1 is mapped to ch2 or not and vice versa
                if((mpp1.find(ch1) != mpp1.end() && mpp1[ch1] != ch2) || (mpp2.find(ch2) != mpp2.end() && mpp2[ch2] != ch1))
                    return false;
                //otherwise push ch1 and ch2 in the both map1 as well as map2
                mpp1[ch1] = ch2;
                mpp2[ch2] = ch1;
            }
            return true;
        }
};

int main(){
    solution object;
    string str1;
    string str2;
    cout << "Enter string 1: ";
    cin >> str1;
    cout << "Enter string 2: ";
    cin >> str2;
    if(object.isomorphic(str1, str2))
        cout << "Strings are isomorphic." << endl;
    else
        cout << "Strings are not isomorphic." << endl;
    return 0;
}
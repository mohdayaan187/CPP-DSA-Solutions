#include <iostream>
#include <string>
using namespace std;

class solution{
    public:
        bool rotateString(string str, string goal){
            if(str.length() != goal.length())
                return false;
            int freqstr[26] = {0};
            int freqgoal[26] = {0};
            for(int i=0; i<str.length(); i++){
                freqstr[(unsigned char)str[i] - 'a']++;
                freqgoal[(unsigned char)goal[i] - 'a']++;
            }
            for(int i=0; i<26; i++){
                if(freqstr[i] != freqgoal[i])
                    return false;
            }
            int j;
            for(j=0; j<str.length(); j++){
                char letter = str[0]; //stores the first character which needs to be shifted
                str = str.erase(0, 1) + letter; //modifies the string by shifting first character to the last
                if(goal == str)
                    return true;
            }
            if(j == str.length())
                return false;
        }
};

int main(){
    solution object;
    string str;
    cout << "Enter string: ";
    getline(cin, str);
    string goal;
    cout << "Enter goal string: ";
    getline(cin, goal);
    if(object.rotateString(str, goal))
        cout << "Goal string can be obtained by rotating actual string" << endl;
    else
        cout << "Goal string cannot be obtained by rotating actual string" << endl;
    return 0;
}
#include <iostream>
#include <string>
#include <vector>
using namespace std;

class solution{
    public:
    int minimum(string str[], int n){ //it will find the word with minimum length (useful for loop condition)
        int mini = str[0].length();
        if(n==1){
            return mini;
        }
        for(int i=0; i<n; i++){
            if(str[i].length() < mini)
                mini = str[i].length();
        }
        return mini;
    }
    string longcomprefix(string str[], int n){
        int mini = minimum(str, n);
        if(n==1){
            return str[0];
        }
        int k = 0;
        string output; //final string which will contain the prefix
        char chone, chtwo; //for comparing two strings character by character
        for(int a=0; a<mini; a++){
            for(int i=0; i<(n-1);){ //i<n will make str[i+1] store some random garbage value at last
                string wordone = str[i];
                string wordtwo = str[i+1];
                chone = wordone[k];
                chtwo = wordtwo[k];
                if(chone == chtwo)
                    i++;
                else    
                    return output;
            }
            output.push_back(chone);
            k++;
        }
        return output;
    }
};

int main(){
    solution object;
    int n;
    cout << "How many strings do you want to enter: ";
    cin >> n;
    if(n<=0){
        cout << "Error!" << endl;
        return 0;
    }
    string str[n];
    cout << "Enter the strings: " << endl;
    for(int i=0; i<n; i++){
        cin >> str[i];
    }
    cout << "Longest common prefix: " << object.longcomprefix(str, n);
    return 0;
}
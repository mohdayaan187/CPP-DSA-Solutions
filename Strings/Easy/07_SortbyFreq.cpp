#include <iostream>
#include <string>
#include <vector>
using namespace std;

class solution{
    public:
        vector <char> sortbyfreq(string str){
            int freq[26] = {0};
            for(int i=0; str[i] != '\0'; i++){
                freq[(unsigned char)str[i] - 'a']++;
            }
            vector<char> output;
            while (true) { //loop will run until maxx becomes 0
                int maxx = 0;
                int j = -1;

                for (int i = 0; i < 26; i++) {
                    if (freq[i] > maxx) {
                        maxx = freq[i];
                        j = i;
                    }
                }
                if (maxx == 0) 
                    break;
                output.emplace_back(j + 'a');
                freq[j] = 0; //making the highest freq zero to find the next highest freq
            }
            return output;
        }
};

int main(){
    solution object;
    string str;
    cout << "Enter the string: ";
    getline(cin, str);
    cout << "Output string: ";
    object.sortbyfreq(str);
    for(auto it : object.sortbyfreq(str)){
        cout << it;
    }
    return 0;
}
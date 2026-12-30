#include <iostream>
#include <vector>
using namespace std;

class solution{
    public:
        vector<char> reversestring(vector <char> &v, int n, int i=0){
            if(i>=(n-1)){
                return v;
            }
            swap(v[i], v[n-1]);
            return reversestring(v, n-1, i+1);
        }
};

int main(){
    solution object;
    string str;
    cout << "Enter the string: ";
    getline(cin, str);
    vector<char> v(str.begin(), str.end());
    int n = v.size();
    cout << "Reversed string: ";
    for(char it : object.reversestring(v, n)){
        cout << it;
    }
    return 0;
}
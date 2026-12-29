#include <iostream>
using namespace std;

class solution{
    public:
        long long int factorial(int n){
            if(n<=0){
                return 1; //return 0 will multiply 0 and result always comes 0, so defining 0! = 1
            }
            return n * factorial(n-1);
        }
};

int main(){
    solution object;
    int n;
    cout << "Enter value of n: ";
    cin >> n;
    cout << "Factorial: " << object.factorial(n);
    return 0;
}
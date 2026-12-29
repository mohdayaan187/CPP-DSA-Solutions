#include <iostream>
#include <cmath>
using namespace std;

class solution{
    public:
        bool isPrime(int num, int count){
            if(count > sqrt(num))
                return true;
            else if(num % count != 0)
                return isPrime(num, count+1);
            else
                return false;
        }
};

int main(){
    solution object;
    int num;
    cout << "Enter the number: ";
    cin >> num;
    if(num <= 1){
        cout << "Enter number greater than 1\n";
        return 0;
    }
    int count = 2;
    if(object.isPrime(num, count))
        cout << "Prime Number\n";
    else    
        cout << "Not a Prime Number\n";
    return 0;
}
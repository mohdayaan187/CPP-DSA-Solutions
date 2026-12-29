#include <iostream>
using namespace std;

class solution{
    public: 
        int fibo(int n){
            if(n<=1){
                return n;
            }
            return fibo(n-1) + fibo(n-2);
        }
};

int main(){
    solution object;
    int n;
    cout << "Enter value of n: ";
    cin >> n;
    cout << "Fibonacci number: " << object.fibo(n);
    return 0;
}
#include <iostream>
#include <vector>
using namespace std;

class solution{
    public: 
        vector <int> insertionSort(vector <int> &v, int n){
            for(int i=0; i<n; i++){
                for(int j=i; j>0; j--){
                    if(v[j] < v[j-1])
                        swap(v[j], v[j-1]);
                    else
                        break; //breaks if no swap performed reducing TC to O(n) from O(n2)
                }
            }
            return v;
        }
};

int main(){
    solution object;
    int n;
    cout << "Enter number of array elements: ";
    cin >> n;
    if(n<=0){
        cout << "Error!";
        return 0;
    }
    vector <int> v(n);
    cout << "Enter array elements: " << endl;
    for(int i=0; i<n; i++){
        cin >> v[i];
    }
    cout << "Sorted array is: " << endl;
    for(int it : object.insertionSort(v, n)){
        cout << it << " ";
    }
    return 0;
}
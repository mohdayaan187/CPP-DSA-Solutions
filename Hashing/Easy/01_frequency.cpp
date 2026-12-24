#include <iostream>
#include <unordered_map> //time complexity of unordered map is less than map
using namespace std;

class solution{
    public:
        void frequency(int arr[], int n){
            unordered_map<int, int> mpp;
            for(int i=0; i<n; i++){
                mpp[arr[i]]++; //Traverses the entire array and push the key and its value in the unordered map
            }
            cout << "Frequency of each of the array element is as follows: " << endl;
            for(auto it : mpp){
                cout << it.first << " -> " << it.second << endl;
            }
        }
};

int main(){
    solution object;
    int n;
    cout << "Enter number of elements in the array: ";
    cin >> n;
    int arr[n];
    cout << "Enter array elements: " << endl;
    for(int i=0; i<n; i++){
        cin >> arr[i];
    }
    cout << "Array is: " << endl;
    for(int i=0; i<n; i++){
        cout << arr[i] << " ";
    }
    cout << endl;
    object.frequency(arr, n);
    return 0;
}
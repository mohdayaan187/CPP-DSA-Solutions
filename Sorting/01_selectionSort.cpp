#include <iostream>
#include <vector>
using namespace std;

class solution{
    public:
        vector<int> selectionSort(vector<int> &v, int n){
            for(int i=0; i<n-1; i++){ //last element requires no swapping
                int mini = i;
                for(int j=i; j<n; j++){
                    if(v[j] < v[mini])
                        mini = j;
                }
                swap(v[i], v[mini]);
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
    for(int it : object.selectionSort(v, n)){
        cout << it << " ";
    }
    return 0;
}
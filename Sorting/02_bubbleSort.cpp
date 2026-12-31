#include <iostream>
#include <vector>
using namespace std;

class solution{
    public:
        vector <int> bubbleSort(vector <int> &v, int n){
            for(int i=n-1; i>=0; i--){
                int swapcount = 0;
                for(int j=0; j<i; j++){
                    if(v[j] > v[j+1]){
                        swap(v[j], v[j+1]);
                        swapcount = 1;
                    }
                }
                if(swapcount == 0){
                    break;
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
    for(int it : object.bubbleSort(v, n)){
        cout << it << " ";
    }
    return 0;
}
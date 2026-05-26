#include <iostream>
using namespace std;

int main() {
    int y, h;
    
   
    cout << "Enter the size of the array (n): ";
    cin >> y;
    
    int A[100]; 
    
   
    cout << "Enter " << y << " elements:\n";
    for(int i = 0; i < y; i++) {
        cin >> A[i];
    }
    
    cout << "Enter the location Z to delete (0 to " << y - 1 << "): ";
    cin >> h;
    
    if(h >= 0 && h < y) {
        
        for(int i = h; i < y - 1; i++) {
            A[i] = A[i + 1];
        }
        y--; 
        
      
        cout << "Array after deletion:\n";
        for(int i = 0; i < y; i++) {
            cout << A[i] << " ";
        }
        cout << endl;
    } else {
        cout << "Invalid location!" << endl;
    }
    
    return 0;
}


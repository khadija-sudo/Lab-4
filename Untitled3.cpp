#include<iostream>
using namespace std;

void selectionSort(int *array, int size){
    for(int i = 0; i < size - 1; i++){
        int ml = i;
        for(int j = i + 1; j < size; j++){
            if(array[j] < array[ml]){
                ml = j;
            }
        }
        int temp = array[i];
        array[i] = array[ml];
        array[ml] = temp;
    }
}

int main (){
    int array[5];
    cout << "Enter the elements in the array.\n";
    for(int i = 0; i < 5; i++){
        cout << i+1 << ":";
        cin >> array[i];
    }

    cout << "Original array: ";
    for(int i = 0; i < 5; i++){
        cout << array[i] << " ";
    }
    cout << endl;

    selectionSort(array, 5);

    cout << "Sorted array: ";
    for(int i = 0; i < 5; i++){
        cout << array[i] << " ";
    }
    cout << endl;
}

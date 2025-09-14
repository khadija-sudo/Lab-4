#include<iostream>
using namespace std;

void combSort(int arr[], int n, int &c, int &s){
    int gap=n;
    bool swapped=true;
    c=0; s=0;
    while(gap!=1 || swapped){
        gap=(gap*10)/13;
        if(gap<1){
            gap=1;
        }
        swapped=false;
        for(int i=0;i+gap<n;i++){
            c++;
            if(arr[i]>arr[i+gap]){
                int temp=arr[i];
                arr[i]=arr[i+gap];
                arr[i+gap]=temp;
                s++;
                swapped=true;
            }
        }
    }
}

int main(){
    int n;
    cout<<"Enter size of array: ";
    cin>>n;
    int arr[n];
    cout<<"Enter elements in array:\n";
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int c,s;
    combSort(arr,n,c,s);
    cout<<"Sorted array: ";
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl<<"Comparisons: "<<c<<" Swaps: "<<s;
}

#include<iostream>
using namespace std;

void bubbleSort(int arr[], int n, int &c, int &s){
    c=0; s=0;
    for(int i=0;i<n-1;i++){
        for(int j=0;j<n-i-1;j++){
            c++;
            if(arr[j]>arr[j+1]){
                int temp=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=temp;
                s++;
            }
        }
    }
}

void insertionSort(int arr[], int n, int &c, int &s){
    c=0; s=0;
    for(int i=1;i<n;i++){
        int key=arr[i];
        int j=i-1;
        while(j>=0){
            c++;
            if(arr[j]>key){
                arr[j+1]=arr[j];
                s++;
                j--;
            }
            else{
                break;
            }
        }
        arr[j+1]=key;
    }
}

void shellSort(int arr[], int n, int &c, int &s){
    c=0; s=0;
    for(int gap=n/2;gap>0;gap/=2){
        for(int i=gap;i<n;i++){
            int temp=arr[i];
            int j=i;
            while(j>=gap){
                c++;
                if(arr[j-gap]>temp){
                    arr[j]=arr[j-gap];
                    s++;
                    j-=gap;
                }
                else{
                    break;
                }
            }
            arr[j]=temp;
        }
    }
}

int main(){
    int n;
    cout<<"Enter size of array: ";
    cin>>n;
    int arr1[n],arr2[n],arr3[n];
    cout<<"Enter elements in array:\n";
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        arr1[i]=arr2[i]=arr3[i]=x;
    }
    int c,s;
    bubbleSort(arr1,n,c,s);
    cout<<"Bubble Comparisons: "<<c<<" Swaps: "<<s<<endl;
    insertionSort(arr2,n,c,s);
    cout<<"Insertion -> Comparisons: "<<c<<" Swaps: "<<s<<endl;
    shellSort(arr3,n,c,s);
    cout<<"Shell Comparisons: "<<c<<" Swaps: "<<s;
}

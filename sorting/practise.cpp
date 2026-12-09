#include<iostream>
using namespace std;

// void bubbleSort(int arr[] , int n){
//     for(int i=0;i<n-1;i++){
//         for(int j=0;j<n-i-1;j++){
//             if(arr[j]>arr[j+1]){
//                 int temp=arr[j];
//                 arr[j]=arr[j+1];
//                 arr[j+1]=temp;
//             }
//         }
//     }
// }

// void selectionSort(int arr[] , int n){
//     for(int i=0;i<n-1;i++){
//         int min=i;
//         for(int j=i+1;j<n;j++){
//             if(arr[j]<arr[min]){
//                 min=j;
//             }
//         }
//         int temp=arr[i];
//         arr[i]=arr[min];
//         arr[min]=temp;
//     }
// }

// void insertionSort(int arr[],int n){
//     for(int i=0;i<n;i++){
//         int j=i;
//         while(j>0 && arr[j-1]>arr[j]){
//             int temp=arr[j];
//             arr[j]=arr[j-1];
//             arr[j-1]=temp;
//             j--;
//         }
//     }
// }

void merge(int arr[],int n,int low,int mid,int high){
    int i=low;
    int j=mid+1;
    int k=0;
    int temp[100];

    while(i<=mid && j<=high){
        if(arr[i]<=arr[j]){
            temp[k++]=arr[i];
            i++;
        }

        else{
            temp[k++]=arr[j];
            j++;
        }
        

    }
    while(i<=mid){
        temp[k++]=arr[i];
        i++;
        
    }
    while(j<=high){
        temp[k++]=arr[j];
        j++;
        

    }
    for(int x=0;x<k;x++)
        arr[low+x]=temp[x];
}

void mergeSort(int arr[] , int n , int low , int high ){
    
    if(low>=high) return;
    
        int mid= (low+high)/2;
        mergeSort(arr,n,low,mid);
        mergeSort(arr,n,mid+1,high);
        merge(arr,n,low,mid,high);

    
}

int func(int arr[],int low,int high){
    int pivot=arr[low];
    int i=low+1;
    int j=high;
    while(i<j){
        while(i<=high && arr[i]<=pivot) i++;
        while(j>low && arr[j]>pivot) j--;
        if(i<j)
        swap(arr[i],arr[j]);
    }
    swap(arr[j],arr[low]);
    return j;
}

void quickSort(int arr[],int low,int high){
    if(low<high){
        int index=func(arr,low,high);
        quickSort(arr,low,index-1);
        quickSort(arr,index+1,high);
    }
}

int main(){
    int arr[]={5,3,8,2,1};
    int n=5;

    // //bubbleSort(arr,n);
    // // selectionSort(arr,n);
    // // insertionSort(arr,n);
    // for(int i=0;i<n;i++){
    //     cout<<arr[i]<<" ";
    // }
    // mergeSort(arr,n ,0, n-1);
    quickSort(arr,0,n-1);
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }

    return 0;
}
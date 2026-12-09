// #include<iostream>
// using namespace std;
// int main(){
//     int n;
//     cin>>n;
//     char arr[n];
//     for(int i=0;i<n;i++){
//         cin>>arr[i];
//     }
//     int pos;
//     char ch;
//     cin>>pos;
//     cin>>ch;
//     for(int i=n-1;i>=pos;i--){
//         arr[i+1]=arr[i];
//     }
//     arr[pos]=ch;

//     for(int i=0;i<n+1;i++){
//         cout<<arr[i]<<" ";
//     }
// }

// #include<iostream>
// using namespace std;
// int main(){
//     int n;
//     cin>>n;
//     char arr[n];
//     for(int i=0;i<n;i++){
//         cin>>arr[i];
//     }
//     int pos;
//     // char ch;
//     cin>>pos;
//     // cin>>ch;
//     for(int i=pos;i<n-1;i++){
//         arr[i]=arr[i+1];
//     }
//     // arr[pos]=ch;

//     for(int i=0;i<n-1;i++){
//         cout<<arr[i]<<" ";
//     }
// }

// #include<iostream>
// using namespace std;
// int main(){
//     int n;
//     cin>>n;
//     int arr[n];
//     for(int i=0;i<n;i++){
//         cin>>arr[i];
//     }
//     int target;
//     cin>>target;
//     int low=0;
//     int high=n-1;
//     int flag=0;
  
//     while(low<=high){
//         int mid=(high+low)/2;
//         if(arr[mid]==target){
//             flag=1;
//             break;
//         }
//         if(arr[mid]<target){
//             low=mid+1;
//         }
//         else if(arr[mid]>target){
//             high=mid-1;
// //         }
// //     }
// //     if(flag==1) cout<<"yes";
// //     else cout<<" no";

// // }

// #include<iostream>
// using namespace std;
// int main(){
//     int n;
//     cin>>n;
//     int arr[n];
//     for(int i=0;i<n;i++){
//         cin>>arr[i];
//     }
//     int target;
//     cin>>target;
//     int low=0;
//     int high=n-1;
//     // int flag=0;
//     int c;
  
//     while(low<=high){
//         int mid=(high+low)/2;
//         if(arr[mid]<=target){
//             low=mid+1;
//             c=mid;
//         }
//         else{
//             high=mid-1;
//         }
        
//     }
//     cout<<c+1;

// }

//right rotate
// #include<iostream>
// using namespace std;
// int main(){
//     int n;
//     cin>>n;
//     int arr[n];
//     for(int i=0;i<n;i++){
//         cin>>arr[i];
//     }
//     int k;
//     cin>>k;
//     k=k%n;
//     int temp[n];
//     for(int i=0;i<n;i++){
//         temp[(i+k)%n]=arr[i];
//     }
//     for(int i=0;i<n;i++) cout<<temp[i]<<" ";

// }

#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int c=0;
    int k=0;
    int visited[100]={0};
    for(int i=0;i<n;i++){
        if(visited[arr[i]]==1){
            cout<<arr[i]<<" ";
            c++;
            visited[arr[i]]=2;
        }
        else if(visited[arr[i]]==0){
            visited[arr[i]]=1;
            arr[k++]=arr[i];

        }
    }
    cout<<endl;
    for(int i=0;i<k;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    cout<<c;

}
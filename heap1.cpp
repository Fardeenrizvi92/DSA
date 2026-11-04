// #include<bits/stdc++.h>
// using namespace std;
// void insert(vector<int> &heap,int val){
//     heap.push_back(val);
//     int n=heap.size();
//     int i=n-1;
//     while(i>0){
//         int parent=(i-1)/2;
//         if(heap[parent]<heap[i]){
//             swap(heap[parent],heap[i]);
//         }
//         else break;
//         i=parent;
//     }
// }
// int main(){
//     vector<int> heap;
//     insert(heap,10);
//     insert(heap,15);

//     insert(heap,8);
//     insert(heap,14);
//     insert(heap,9);
//     insert(heap,12);
//     insert(heap,6);

//     for(int val : heap){
//         cout<<val<<" ";
//     }

// }

#include<bits/stdc++.h>
using namespace std;
void insert(vector<int> &heap,int val){
    heap.push_back(val);
    int n=heap.size();
    int i=n-1;
    while(i>0){
        int parent=(i-1)/2;
        if(heap[parent]<heap[i]){
            swap(heap[parent],heap[i]);
        }
        else break;
        i=parent;
    }
}

void deleteRoot(vector<int> &heap){
    if(heap.empty()) return;

    int n=heap.size();
    heap[0]=heap[n-1];
    heap.pop_back();
    n--;
    int i=0;
    while(true){
        int largest=i;//parent index
        int left=2*i+1;//left child index
        int right=2*i+2;//right child index
        if(left<n && heap[largest]<heap[left])
        largest=left;
        if(right<n && heap[largest]<heap[right])
        largest=right;
        if(largest==i) 
        break;
        swap(heap[largest],heap[i]);
        i=largest;

    }

}
int main(){
    vector<int> heap;
    insert(heap,10);
    insert(heap,15);

    insert(heap,8);
    insert(heap,14);
    insert(heap,9);
    insert(heap,12);
    insert(heap,6);

    for(int val : heap){
        cout<<val<<" ";
    }
    deleteRoot(heap);
    cout<<endl;
    for(int val : heap){
        cout<<val<<" ";
    }
    deleteRoot(heap);
    cout<<endl;
    for(int val : heap){
        cout<<val<<" ";
    }

}

// //adjacency list creating

// #include<iostream>
// #include<vector>
// using namespace std;
// int main(){
//     int v=4;
//     vector<int> adj[4];

//     adj[0].push_back(1);
//     adj[1].push_back(0);

//     adj[0].push_back(2);
//     adj[2].push_back(0);

//     adj[1].push_back(3);
//     adj[3].push_back(1);

//     adj[2].push_back(3);
//     adj[3].push_back(2);

//     for(int i=0;i<v;i++){
//         cout<<i<<"-> ";
//         for(int j : adj[i]){
//             cout<<j<<" ";
//         } 
//         cout<<endl;
//     }
// }

//edge implementation
// #include<iostream>
// using namespace std;
// int main(){
//     int E=4;
//     int V=4;
//     int arr[4][2]={{0,1},{0,3},{1,2},{3,2}};
//     for(int i=0;i<E;i++){
//         cout<<i+1<<"->"<<arr[i][0]<<","<<arr[i][1];
//         cout<<endl;
//     }

// }

//BFS TRAVERSAL

// #include<iostream>
// #include<vector>
// #include<queue>
// using namespace std;

// void bfs(int start, vector<int> adj[] , int v){
//     bool visited[v]={false};
//     queue<int> q;
//     visited[start]=true;
//     q.push(start);
//     while(!q.empty()){
//         int node=q.front();
//         q.pop();
//         cout<<node<<" ";
//         for(int n : adj[node]){
//             if(!visited[n]){
//                 visited[n]=true;
//                 q.push(n);
//             }
//         }
//     }

// }
// int main(){
//     int v=4;
//     vector<int> adj[4];

//     adj[0].push_back(1);
//     adj[1].push_back(0);

//     adj[0].push_back(2);
//     adj[2].push_back(0);

//     adj[1].push_back(3);
//     adj[3].push_back(1);

//     adj[2].push_back(3);
//     adj[3].push_back(2);

//     cout<<"BFS TRAVERSAL :";
//     bfs(0,adj,v);
// }

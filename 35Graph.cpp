#include<bits/stdc++.h>
using namespace std;

class graph{
    public:
    unordered_map <int,list<int>> adj;

    void addEdge(int u,int v,bool direction){
        //direction = 0 -->undirected graph
        //direction=1 --> directed graph

        //create an edge from u to v
        adj[u].push_back(v);

        if (direction==0) {
            adj[v].push_back(u);
        }
    }

    void printAdjList(){
        for (auto i:adj){
            cout<<i.first<<"->";
            for (auto j:i.second){
                cout<<j<<" ";
            }
            cout<<endl;
        }
    }

    void bfs(int source){
        cout<<"BFS Traversal ";
        queue<int> q;
        set <int> visited;

        q.push(source);
        visited.insert(source);
        while (!q.empty()){
            int f=q.front();
            cout<<f<<" ";
            q.pop();
            for (auto nbr:adj[f]){
                if (visited.find(nbr)==visited.end()) {
                    visited.insert(nbr);
                    q.push(nbr);
                }
            }
        }
    }
    void dfshelper(int source,set <int> &visited){
        visited.insert(source);
        cout<<source<<" ";
        for (auto i:adj[source]){
            if (visited.find(i) ==visited.end()) {
                dfshelper(i,visited);
            }
        }

        return;
    }

    void dfs(int source){
        set <int> visited;
        cout<<"DFS Traversal: ";
        dfshelper(source,visited);

    }
    void topologicalSort(int V){
        cout<<"Topological Sort: ";
        vector <int> indegree(V,0);

        for (int i=0;i<V;i++){
            for (auto nbr:adj[i]){
                indegree[nbr]++;
            }
        }
        
        //modified bfs
        queue<int> q;

        //initialize the queue with nodes having 0 indegree
        for (int i=0;i<V;i++){
            if(indegree[i]==0) q.push(i);
        }
        
        //start popping nodes
        while (!q.empty()){
            int node=q.front();
            cout<<node<<" ";
            q.pop();

            //Iterate over the nbr of node and reduce their indegree by 1
            for (auto nbr:adj[node]) {
                indegree[nbr]--;
                if (indegree[nbr]==0){
                    q.push(nbr);
                }
            }
        }
        cout<<endl;
    }
};


int main()
{
    int n,m;
    cout<<"Enter the number of nodes ";
    cin>>n;
    cout<<"Enter the number of edges ";
    cin>>m;

    graph g;
    for (int i=0;i<m;i++){
        int u,v;
        cout<<"Enter the value at 2 nodes for drawing edges ";
        cin>>u>>v;

        //creating an undirected graph
        g.addEdge(u,v,0);
    }

    //printing graph
    g.printAdjList();

    //bfs
    g.bfs(0);
    cout<<endl;

    //dfs
    g.dfs(0);
    cout<<endl;

    //directed acyclic graph
    graph g1;
    g1.adj[0].push_back(2);
    g1.adj[1].push_back(2);
    g1.adj[1].push_back(4);
    g1.adj[2].push_back(3);
    g1.adj[3].push_back(5);
    g1.adj[4].push_back(5);
    
    g1.topologicalSort(6);
    
    return 0;
}
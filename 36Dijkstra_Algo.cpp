#include <bits/stdc++.h>
using namespace std;

//weighted graph
class graph{
    public:
    int V;
    unordered_map <int,list<pair<int,int>>> adj;

    graph (int nodes) {
        V=nodes;
    }

    void addEdge(int u,int v,int wt=0,bool direction=0){
        //direction = 0 -->undirected graph
        //direction=1 --> directed graph

        //create an edge from u to v
        adj[u].push_back({v,wt});

        if (direction==0) {
            adj[v].push_back({u,wt});
        }
    }

    void printAdjList(){
        for (auto i:adj){
            cout<<i.first<<"->";
            for (auto j:i.second){
                cout<<j.first<<" ";
            }
            cout<<endl;
        }
    }

    int dijkstra(int src,int dest){
        //Data Structures
        vector <int> dist (V,INT_MAX); //whether an node is visited or not and if it is visited then what is the distance
        set <pair <int,int>> s;

        //Init
        dist[src]=0;
        s.insert({0,src});

        while (!s.empty()){
            auto it=s.begin();
            int node=it->second;
            int distTillNow=it->first;

            s.erase(it);

            //Iterate over the neighbours of node
            for (auto nbrPair : adj[node]){
                int nbr=nbrPair.first;
                int currEdge=nbrPair.second;

                if (long(distTillNow + currEdge) < long(dist[nbr])){
                    //remove if nbr exist in set
                    auto f=s.find({dist[nbr],nbr});
                    if (f!=s.end()) s.erase(f);
                    
                    //insert the updated value with new dist
                    dist[nbr]=distTillNow + currEdge;
                    s.insert({dist[nbr],nbr});
                }
            }
       } 

       return dist[dest];
    }
};

int main()
{
    graph g(5);
    g.addEdge(0,1,1);
    g.addEdge(1,2,1);
    g.addEdge(2,3,2);
    g.addEdge(0,3,7);
    g.addEdge(0,2,4);
    g.addEdge(3,4,3);

    g.printAdjList();
    cout<<"Distance from 0 to 4: "<<g.dijkstra(0,4);

    return 0;
}
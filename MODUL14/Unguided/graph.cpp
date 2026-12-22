#include "graph.h"

void CreateGraph(Graph &G) {
    G.first = Nil;
}

adrNode AllocateNode(infoGraph X) {
    adrNode P = new ElmNode;
    P->info = X;
    P->visited = 0;
    P->firstEdge = Nil;
    P->Next = Nil;
    return P;
}

adrEdge AllocateEdge(adrNode N) {
    adrEdge P = new ElmEdge;
    P->Node = N;
    P->Next = Nil;
    return P;
}

void InsertNode(Graph &G, infoGraph X) {
    adrNode P = AllocateNode(X);
    if (G.first == Nil) {
        G.first = P;
    } else {
        adrNode Q = G.first;
        while (Q->Next != Nil) {
            Q = Q->Next;
        }
        Q->Next = P;
    }
}

adrNode FindNode(Graph G, infoGraph X) {
    adrNode P = G.first;
    while (P != Nil) {
        if (P->info == X) {
            return P;
        }
        P = P->Next;
    }
    return Nil;
}

void addEdgeLast(adrNode N1, adrNode N2) {
    adrEdge E = AllocateEdge(N2);
    if (N1->firstEdge == Nil) {
        N1->firstEdge = E;
    } else {
        adrEdge Q = N1->firstEdge;
        while (Q->Next != Nil) {
            Q = Q->Next;
        }
        Q->Next = E;
    }
}

void ConnectNode(adrNode N1, adrNode N2) {
    if (N1 != Nil && N2 != Nil) {
        addEdgeLast(N1, N2);
        addEdgeLast(N2, N1);
    }
}

void PrintInfoGraph(Graph G) {
    adrNode P = G.first;
    while (P != Nil) {
        cout << P->info << " : ";
        adrEdge E = P->firstEdge;
        while (E != Nil) {
            cout << E->Node->info << " ";
            E = E->Next;
        }
        cout << endl;
        P = P->Next;
    }
}

void ResetVisited(Graph &G) {
    adrNode P = G.first;
    while (P != Nil) {
        P->visited = 0;
        P = P->Next;
    }
}

void DFSRecursive(adrNode N) {
    if (N != Nil && N->visited == 0) {
        N->visited = 1;
        cout << N->info << " ";
        adrEdge E = N->firstEdge;
        while (E != Nil) {
            if (E->Node->visited == 0) {
                DFSRecursive(E->Node);
            }
            E = E->Next;
        }
    }
}

void PrintDFS(Graph G, adrNode N) {
    ResetVisited(G);
    DFSRecursive(N);
    cout << endl;
}

void PrintBFS(Graph G, adrNode N) {
    if (N == Nil) {
        return;
    }
    ResetVisited(G);
    queue<adrNode> Q;
    N->visited = 1;
    Q.push(N);

    while (!Q.empty()) {
        adrNode curr = Q.front();
        Q.pop();
        cout << curr->info << " ";

        adrEdge E = curr->firstEdge;
        while (E != Nil) {
            if (E->Node->visited == 0) {
                E->Node->visited = 1;
                Q.push(E->Node);
            }
            E = E->Next;
        }
    }
    cout << endl;
}
#include <iostream>
#include <vector>
#include <bits/stdc++.h>
using namespace std;

class DisjointSet {
    vector<int> parent, rank;
public:
    DisjointSet(int n) {
        parent.resize(n + 1);
        rank.resize(n + 1, 0);
        for(int i = 1; i <= n; i++) {
            parent[i] = i;
        }
    }


    int findUparent(int node) {
        if(node == parent[node]) {
            return node;
        }
        return parent[node] = findUparent(parent[node]);
    }

    void unionByRank(int a, int b) {
        int au = findUparent(a);
        int bu = findUparent(a);

        if(au = bu) {
            return;
        }

        if(rank[au] > rank[bu]) {
            parent[bu] = au;
        } else if(rank[bu] > rank[au]) {
            parent[au] = bu;
        } else {
            parent[bu] = au;
            rank[au]++;
        }
    }
}



int main() {


    #ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    #endif

    return 0;
} 
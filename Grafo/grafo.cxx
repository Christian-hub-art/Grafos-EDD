include <iostream>
include <vector>
include "grafo.h"

    vector<vector<int>> Grafo::obtLista(){
        return this -> listaAdayancente;
    }
    void Grafo::fijarLista(vector<vector<int>> lista){
        this -> listaAdayancente = lista;
    }
    bool Grafo::obtDireccional(){
        return this-> direcional;
    }
    void Grafo::fijarDireccional(bool direccionable){
        this -> direcional = direccionable;
    }
    Grafo(int vertices, bool direccionable){
        this->listaAdayancente.resize(vertices);
        this->direcional = direccionable;
    }
    void Grafo::agregarArista(int origen,int destino){
        
        this->listaAdayancente[origen].push_back(destino);
        // If the graph is undirected
        if (!this->direcional) {
            adjList[destino].push_back(origen);
        }
    }
    
    

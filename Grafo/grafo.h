include <iostream>
include <vector>

using namespace std;

class Grafo {
    private:
    vector<vector<int>> listaAdayancente;
    bool direcional;
    public:
    void obtLista();
    void fijarLista(vector<vector<int>> lista);
    bool obtDireccional();
    void fijarDireccional(bool direccionable);
    Grafo(int vertices, bool direccionable);
    void agregarArista(int origen,int destino);
    void preorden();
    void niveles();



}
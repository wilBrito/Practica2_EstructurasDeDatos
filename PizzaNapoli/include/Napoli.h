#ifndef NAPOLI_H
#define NAPOLI_H
#include <ABBCentros.h>
#include <string>
#include <iostream>
const string localidades[]={"Mostoles","Alcala","Daganzo","Leganes","Fuenlabrada","Getafe","Alcorcon","Torrejon","Parla","Alcobendas","Coslada","Pozuelo","Rivas","Valdemoro","Majadahonda"
,"Aranjuez","Arganda","Boadilla","Pinto","Colmenar","Tres Cantos"};
const string pizzas[][2]={{"NP01","Tradicional"},{"NP02","Tradicional"},{"NP03","Carne"},{"NP04","Carne"},{"NP05","Verduras"},{"NP06","Verduras"},{"NP07","Quesos"},{"NP08","Quesos"}};
using namespace std;

class Napoli
{

    ABBCentros arbolCentrosDeNapoli;
    int cont_ventas;
    public:
        Napoli();
        string Devolpizza(int pos);
        void generarNcentros();
        void generarNventas();
        void mostrarCentros();
        void InsertarCentro(Centro);
        void EstadisticasArbol();

        bool VerificadorDeCentro(int id);
        void BorrarCentro(int id);
        void InOrdenIds();
        void MostrarVentasDeCentro(int id);
        void moverVenta(int cid,string vid);
        void borrarVenta(string vid);
        void buscarVenta(string vid);
};
#endif // NAPOLI_H

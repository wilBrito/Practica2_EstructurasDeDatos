#include "ListaVentas.h"
#include "Venta.h"
#include <stdlib.h>
#include <iostream>
#include <iomanip>
using namespace std;

//LISTA VACIA
ListaVentas::ListaVentas(){
    cabeza = actual = final= NULL;
}

//lONGITUD LISTA
int ListaVentas::LonguitudListaVentas(){
    int cont=0;
    pnodo aux = cabeza;
    while(aux != NULL){
        cont++;
        aux = aux->siguiente;
    }
    return cont;
}

void ListaVentas::InsertarNodoVenta(Venta v) {
    pnodo aux;

    if (ListaVentasVacia())
    {
        cabeza = new NodoVenta(v, NULL);
        final=cabeza;
    }
    else
    {
        aux= new NodoVenta(v,NULL);
        final->siguiente=aux;
        final=aux;
    }
}

//BORRAR NODOVENTA BUSCADO POR MEDIO DEL ID_VENTA
void ListaVentas::BorrarNodoVenta(Venta v) {
    pnodo anterior;

    actual = cabeza;

    while (actual->valor.id_venta != v.id_venta && (actual->siguiente)!=NULL)
    {
        anterior=actual;
        actual=actual->siguiente;
    }

    if (actual->valor.id_venta == v.id_venta){ //comprobación de que está v en la lista
        if(actual==cabeza)
            cabeza = actual->siguiente;
        else
        {
            anterior->siguiente = actual->siguiente;
            if (actual==final)
            {
                final=anterior;
            }
        }
        actual->siguiente=NULL;
        delete actual;
    }
}

bool ListaVentas::ListaVentasVacia(){
    return cabeza == NULL;
}









void ListaVentas::MostrarVentas(){
    pnodo aux;
    aux = cabeza;
    cout <<left<<setw(10)<<"ID CENTRO"<<setw(10)<<"ID VENTA"<<setw(10)<<"COD PIZZA"<<setw(20)<<"CATEGORIA"<<setw(10)<<"UNIDADES"<<setw(10)<<"FECHA"<<endl;
    while(aux)
    {
        cout <<left<<setw(10)<<aux->valor.id_centro<<setw(10)<<aux->valor.id_venta<<setw(10)<<aux->valor.cod_pizza<<setw(20)<<aux->valor.categoria<<setw(10)<<aux->valor.unidades<<setw(10)<<aux->valor.fecha_venta<<endl;
        aux = aux->siguiente;
    }
}

Venta ListaVentas::Cabeza(){
    return cabeza->valor;
}

int ListaVentas::PizzasVendidas(){
    pnodo aux;
    aux = cabeza;
    int pizzas=0;
    while(aux)
    {
        pizzas+=aux->valor.unidades;
        aux = aux->siguiente;
    }
    return pizzas;
}

void ListaVentas::anyadirPizzas(int pizzas[]){
    pnodo aux;
    aux = cabeza;
    while(aux)
    {
        if(aux->valor.cod_pizza=="NP01"){
            pizzas[0]+=aux->valor.unidades;
        }
         else if(aux->valor.cod_pizza=="NP02"){
            pizzas[1]+=aux->valor.unidades;
        }
        if(aux->valor.cod_pizza=="NP03"){
            pizzas[2]+=aux->valor.unidades;
        }
        if(aux->valor.cod_pizza=="NP04"){
            pizzas[3]+=aux->valor.unidades;
        }
        if(aux->valor.cod_pizza=="NP05"){
            pizzas[4]+=aux->valor.unidades;
        }
        if(aux->valor.cod_pizza=="NP06"){
            pizzas[5]+=aux->valor.unidades;
        }
        if(aux->valor.cod_pizza=="NP07"){
            pizzas[6]+=aux->valor.unidades;
        }
        if(aux->valor.cod_pizza=="NP08"){
            pizzas[7]+=aux->valor.unidades;
        }
        aux = aux->siguiente;
    }
}

Venta ListaVentas::buscarVenta(string vid) {
    pnodo actual = cabeza;

    Venta venta;
    venta.id_centro = -1;
    venta.id_venta = "";

    while (actual != NULL) {
        if (actual->valor.id_venta == vid)
            return actual->valor;
        actual = actual->siguiente;
    }
    return venta;
}





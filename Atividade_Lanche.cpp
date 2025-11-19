#include <iostream>
#include <string>
#include <queue>

using namespace std;

struct Pedidos{
    int id;
    string descricao;
    float val_Total;
};

int main(){
    queue<Pedidos> fila_Pedidos;

    cout << "====Fila de Pedidos====" << endl;
    if (fila_Pedidos.empty()){ 
        cout << "======Sem Pedidos======" << endl;
    } else {
        cout << "======" << "N Pedidos: " << fila_Pedidos.size() << "======" << endl;
    }
    cout << "=======================\n\n";

    Pedidos pedido01;
    pedido01.id = 101;
    pedido01.descricao= "Sanduiche de Frango";
    pedido01.val_Total = 22.50;

    Pedidos pedido02;
    pedido02.id = 102;
    pedido02.descricao = "Batata Frita Grande";
    pedido02.val_Total = 12.00;

    Pedidos pedido03;
    pedido03.id = 103;
    pedido03.descricao = "Combo Familia";
    pedido03.val_Total = 45.90;

    fila_Pedidos.push(pedido01);
    cout << "[PUSH 1] Pedido criado\n";
    fila_Pedidos.push(pedido02);
    cout << "[PUSH 2] Pedido criado\n";
    fila_Pedidos.push(pedido03);
    cout << "[PUSH 3] Pedido criado\n\n";

    cout << "====Fila de Pedidos====" << endl;
    if (fila_Pedidos.empty()){ 
        cout << "====Sem Pedidos====" << endl;
    } else {
        cout << "=====" << "N Pedidos: " << fila_Pedidos.size() << "=====" << endl;
        cout << "====Proximo Pedido====" << endl;
        cout << "ID: " << fila_Pedidos.front().id << endl;
        cout << "Descricao: " << fila_Pedidos.front().descricao << endl;
    }
    cout << "=======================\n\n";

    cout << "[Pull 1] Pedido Entregue\n\n";
    fila_Pedidos.pop();

    cout << "====Fila de Pedidos====" << endl;
    if (fila_Pedidos.empty()){ 
        cout << "====Sem Pedidos====" << endl;
    } else {
        cout << "=====" << "N Pedidos: " << fila_Pedidos.size() << "=====" << endl;
        cout << "====Proximo Pedido====" << endl;
        cout << "ID: " << fila_Pedidos.front().id << endl;
        cout << "Descricao: " << fila_Pedidos.front().descricao << endl;
    }
    cout << "=======================" << endl;


    return 0;
}

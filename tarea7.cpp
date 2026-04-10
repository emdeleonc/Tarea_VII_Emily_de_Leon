#include <iostream>
using namespace std;
int main() {
    int opcion=0;
    int numero;
    int contador=0, pares=0, impares=0;
    double suma=0, promedio=0;

    cout<<"Desarrollado por Emily de Leon 9941-25-13659"<<endl;
    cout<<endl;
    do {
        cout<<"\nMenu principal\n";
        cout<<"1. Registrar numeros\n";
        cout<<"2. Mostrar estadisticas\n";
        cout<<"3. Clasificar numeros\n";
        cout<<"4. Salir\n";

        cout<<"Ingrese una opcion: "<<endl;
        cin>>opcion;

        switch(opcion) {
            case 1:
                do {
                    cout<<"Ingrese un numero (0 para parar): ";
                    cin>>numero;
                    if(numero==0) {
                        break;
                    }
                    if(numero<0) {
                        cout<<"Numero invalido"<<endl;
                        continue;
                    }
                    contador++;
                    suma+=numero;

                    if(numero%2==0 && numero!=0){
                        pares++;
                    }else if(numero%2!=0 || numero>0) {
                        impares++;
                    }
                }while(numero!=0);
                break;

            case 2:
                if(contador >0){
                    promedio=suma/contador;
                    cout<<"Total de numeros ingresados: "<<contador<<endl;
                    cout<<"Suma total: "<<suma<<endl;
                    cout<<"Promedio: "<<promedio<<endl;
                }else{
                    cout<<"No hay informacion disponible"<<endl;
                }
                break;

            case 3:
                if(contador>0){
                    cout<<"Numeros pares: "<<pares<<endl;
                    cout<<"Numeros impares: "<<impares<<endl;
                }else{
                    cout<<"No hay numeros registrados"<<endl;
                }
                break;

            case 4:
                cout<<"Gracias por usar el sistema"<<endl;
                break;
            default:
                cout<<"Opcion invalida"<<endl;
                continue;
        }
    }while(opcion!=4);

    return 0;
}
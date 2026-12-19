#include <iostream>
#include <string>

    using namespace std;

        //Estructura que representa las piezas del  tablero
        struct pieza
        {
            char tipo;
            char color;
        };
        
    //Matriz que representa el tablero
    pieza Tablero[8][8];

    void InicializarTablero(){
        
        for (int fila = 0; fila < 8; fila++){
            for (int columna = 0; columna < 8; columna++){
                Tablero[fila][columna].tipo = '\0';
                Tablero[fila][columna].color = '\0';

            }
        }
        //Torres negras
        Tablero [0][0].tipo = 'T'; Tablero[0][0].color = 'N'; Tablero[0][7].tipo = 'T'; Tablero[0][7].color = 'N';
        //Torres blancas
        Tablero[7][0].tipo = 'T'; Tablero[7][0].color = 'B'; Tablero[7][7].tipo = 'T'; Tablero[7][7].color = 'B';
        //Caballos negros
        Tablero[0][1].tipo = 'C'; Tablero[0][1].color = 'N'; Tablero[0][6].tipo = 'C'; Tablero[0][6].color = 'N';
        //Caballos blancos
        Tablero[7][1].tipo = 'C'; Tablero[7][1].color = 'B'; Tablero[7][6].tipo = 'C'; Tablero[7][6].color = 'B';
        //Alfiles negros
        Tablero[0][2].tipo = 'A'; Tablero[0][2].color = 'N'; Tablero[0][5].tipo = 'A'; Tablero[0][5].color = 'N';
        //Alfiles blancos
        Tablero[7][2].tipo = 'A'; Tablero[7][2].color = 'B'; Tablero[7][5].tipo = 'A'; Tablero[7][5].color = 'B';
        //Damas
        /*Negra*/ Tablero[0][3].tipo = 'Q'; Tablero[0][3].color = 'N'; /*Blanca*/ Tablero[7][3].tipo = 'Q'; Tablero[7][3].color = 'B';
        //Reyes
        /*Negro*/ Tablero[0][4].tipo = 'R'; Tablero[0][4].color = 'N'; /*Blanco*/ Tablero[7][4].tipo = 'R'; Tablero[7][4].color = 'B';

        for (int peones = 0; peones < 8; peones++)
        {
            //Peones Negros
            Tablero[1][peones].tipo = 'P'; Tablero[1][peones].color = 'N';
            //Peones Blancos
            Tablero[6][peones].tipo = 'P'; Tablero[6][peones].color = 'B';
        }
        
    }
    void MostrarTablero (){
        cout<<"  ";
        for (char letra = 'A'; letra <= 'H'; letra++)
        {
            cout<<letra<<"  ";
        }
        cout<<endl;
        
        for (int fila = 0; fila < 8; fila++)
        {
            cout<<8 - fila<<" ";
            for (int columna = 0; columna < 8; columna++)
            {
                if (Tablero[fila][columna].tipo == '\0')
                {
                    cout<<"-- ";
                }
                else{
                    cout<< Tablero[fila][columna].tipo; cout<<Tablero[fila][columna].color<<" "; 
                }
                
            }
            cout<<endl;
        }
        
    }
    
    int main() {
        string coordenada;


        InicializarTablero();

        cout<<"Tablero inicializado correctamente."<<endl;

        MostrarTablero();

        cout<<"Ingrese una coordenada: ";cin>>coordenada;

        if (coordenada.size() != 2)
        {
            cout<<"Coordenada Invalida."<<endl;
        }
        else if ( coordenada[1]< '1' || coordenada[1] > '8' || coordenada[0] < 'A' || coordenada[0] > 'H' ){
            cout<<"Coordenada Invalida."<<endl;
        }

        else{
            int columna = coordenada[0]-'A';
            int fila = 8 - (coordenada[1]-'0');
            
            if (Tablero[fila][columna].tipo != '\0'){

        
        cout<<"La ficha es "<< Tablero[fila][columna].tipo<<Tablero[fila][columna].color<<endl;

        }
            else{
            cout<<"ESta casilla esta vacia."<<endl;
            }
        }
        
    return 0;
    }
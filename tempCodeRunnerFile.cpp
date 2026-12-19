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
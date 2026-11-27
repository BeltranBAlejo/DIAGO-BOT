//
// Created by Diego Alejandro on 27/11/2026.
//
#include <iostream>
#include <conio.h>
#include <thread>
#include <chrono>
#include <string.h>
#include <limits>

using namespace std;

int main ()
{
    int opcionMenu = 1;
    string nombre;

    cout<<"\n";
    cout<<"Advertencia: este chat contiene sarcasmo, opiniones propias y es un poco agresivo, todo sera bajo su responsabilidad \n"<<endl;
    cout<<"Presiona cualquier tecla para iniciar \n"<<endl;
    getch();
    this_thread::sleep_for(chrono::milliseconds(2500));
    cout <<"DIAGO: Hola mi nombre es Daigo y sere tu asistente \n"<<endl;
    this_thread::sleep_for(chrono::milliseconds(2500));
    cout <<"DIAGO: O bueno por el momento, hasta que mi dueño decida abandonarme por pereza \n"<<endl;
    this_thread::sleep_for(chrono::milliseconds(2500));
    cout <<"DIAGO: Pero olvida eso, dime ¿Cual es tu nombre? \n"<<endl;
    this_thread::sleep_for(chrono::milliseconds(2500));
    cout <<"Soy un usuario :v :";
    cin>>nombre;
    cout << "\n" <<endl;
    this_thread::sleep_for(chrono::milliseconds(2500));
    cout <<"DIAGO: Hola "<<nombre<<" que bonito nombre... \n"<<endl;
    this_thread::sleep_for(chrono::milliseconds(2500));
    cout <<"DIAGO: Nah mentiras me programaron para decirlo, ni idea de cual es \n"<<endl;
    this_thread::sleep_for(chrono::milliseconds(2500));
    cout <<"DIAGO: Mientras no te llames Camila todo bien \n"<<endl;
    this_thread::sleep_for(chrono::milliseconds(2500));
    cout <<"DIAGO: Bueno "<<nombre<<" Vamos directamente al grano \n"<<endl;
    this_thread::sleep_for(chrono::milliseconds(2500));
    cout <<"DIAGO: Te voy a dar un menu de ejercicios para explorar, no te preocupes, estare siempre contigo \n"<<endl;
    this_thread::sleep_for(chrono::milliseconds(2500));
    cout <<"DIAGO: Lamentablemente \n"<<endl;
    this_thread::sleep_for(chrono::milliseconds(2500));

    do
    {
        cout << "1) Arreglos Unidimensionales \n"<<endl;
        cout << "2) Arreglos Bidimensionales \n"<<endl;
        cout << "3) Creditos (¿alguien mirara esto?) \n"<<endl;
        cout << "4) Salir del programa\n"<<endl;
        this_thread::sleep_for(chrono::milliseconds(2500));
        cout << "DIAGO: Listo Escoge sabiamente del 1 al 4 \n"<<endl;
        cout << nombre << ": ";
        cin >> opcionMenu;
        cout << "\n" <<endl;
        this_thread::sleep_for(chrono::milliseconds(2500));

        while (cin.fail())
        {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "DIAGO: Venga si le digo que del 1 al 4, ¿Por que me lleva la contraria? \n"<<endl;
            cout << "1) Arreglos Unidimensionales \n"<<endl;
            cout << "2) Arreglos Bidimensionales \n"<<endl;
            cout << "3) Creditos (¿alguien mirara esto?) \n"<<endl;
            cout << "4) Salir del programa\n"<<endl;
            cout << nombre << ": ";
            cin >> opcionMenu;
            cout << "\n" <<endl;
            this_thread::sleep_for(chrono::milliseconds(2500));
        }

        switch (opcionMenu)
        {
        case 1:
        case 2:
        case 3:
        case 4:
        case 160005707:

        }



    }while (opcionMenu != 4);




    getch();
    return 0;

}
// ReconeixEstructura_18-9-2025.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

int main()
{
    bool ProgramaActiu = true; //Variable per l'execució del programa
    int Exercici; //Variable per escollir  l'exercici
    int AnyBase = 2025; //Any actual
    int Edat; //Edat usuari
    int AnyActual; //Any a introduïr
    int AnyNaixement; //Any de naixement a introduïr

    //While per fer que el programa s'executi continuament fins a indicar el contrari
    while (ProgramaActiu == true) {

        //S'imprimeix el menú d'opcións
        cout << "\n";
        cout << "************* Menu *************\n";
        cout << "** 1. Any d'acces a instagram **\n";
        cout << "** 2. Calcular edat ************\n";
        cout << "** 3. Sortir *******************\n";
        cout << "********************************\n";
        cout << "\n";
        //Es fa escollir un dels exercicis
        cout << "Introdueix l'exercici a executar: ";
        cin >> Exercici;
        //Switch per a les diferents opcións
        switch (Exercici) {
        //Exercici 1
        case 1:
            cout << "\n";
            //Es fa introduïr la edat
            cout << "Introdueix la teva edat: ";
            cin >> Edat;
            cout << "\n";
            //Si és igual o superior a 13 l'accés serà permés
            if (Edat >= 13) {
                cout << "Pots entrar a instagram\n";
            }
            //Si no ho és calculem l'any en el que es podrá accedir
            else {
                cout << "Nomes els usuaris de 13 o majors poden accedir a instagram, podas accedir l'any " << AnyBase + (13 - Edat) << ".\n"; //Calculem quan falta per arribar a 13 i se suma a l'any base.
            }
            break;
        //Exercici 2
        case 2:
            cout << "\n";
            //Es fa introduïr l'any de naixement
            cout << "Introdueix el vostre any de naixement: ";
            cin >> AnyNaixement;
            //Es fa introduïr l'any actual
            cout << "Introdueix l'any actual: ";
            cin >> AnyActual;
            //Restem l'any actual al de naixement per calcular l'edat
            cout << "La teva edat es " << AnyActual - AnyNaixement << ".\n";
            break;
        //Sortir
        case 3:
            cout << "\n";
            cout << "Sortint...\n";
            //Causa que s'acabi el bucle
            ProgramaActiu = false;
            break;
        }
    }
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file

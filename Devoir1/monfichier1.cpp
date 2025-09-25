#include "monfichier1.h"

int entierToOctal(int n) {
    int numOctal = 0, temp = 1;
    long int decimal = n;
    while (decimal != 0) {
        numOctal += (decimal % 8) * temp;
        decimal /= 8;
        temp *= 10;
    }
    return numOctal;
}

string entierToHexa(int dec) {
    string s = "";
    int rem;
    while (dec > 0)   // Do this whilst the quotient is greater than 0.
    {
        rem = dec % 16; // Get the remainder.
        if (rem > 9)
            {
                // Map the character given that the remainder is greater than 9.
                switch (rem)
                    {
                    case 10: s = "A" + s; break;
                    case 11: s = "B" + s; break;
                    case 12: s = "C" + s; break;
                    case 13: s = "D" + s; break;
                    case 14: s = "E" + s; break;
                    case 15: s = "F" + s; break;
                    }
            }
        else
        {
            s = char(rem + 48) + s; // Converts integer (0-9) to ASCII code.
            // x + 48 is the ASCII code for x digit (if 0 <= x <= 9)
        }
        dec = dec/16;
    }
    return s;
}


int main ()
{

    cout << "Taille en octets d'un charactere: " << sizeof(char) << endl;
    cout << "Taille en octets d'un entier " << sizeof(int) << endl;
    cout << "Taille en octets d'un reel: " << sizeof(float) << endl;
    cout << "Taille en octets d'un double: " << sizeof(double) << endl;
    cout << "Taille en octets d'un entier court: " << sizeof(short int) << endl;
    cout << "Taille en octets d'un entier non signe: " << sizeof(unsigned int) << endl;

    cout << endl << endl << endl;

    int entier;
    float reel;
    char charactere;

    cout << "Saisissez un entier: ";
    cin >> entier;

    int temp = entier;
    cout << dec << "(V1) nombre en decimal: " << temp << '\n';
    temp = entier;
    cout << oct << "(V1) nombre en octal: " << temp << '\n';
    temp = entier;
    cout << hex << "(V1) nombre en hexa: " << temp << '\n';
    temp = entier;
    cout << dec << "(V2) nombre en decimal: " << temp << '\n';
    temp = entier;
    cout << dec << "(V2) nombre en octal: " << entierToOctal(temp) << '\n';
    temp = entier;
    cout << dec << "(V2) nombre en hexa: " << entierToHexa(temp) << '\n';

    cout << endl << endl << endl;

    cout << "Saisissez un reel: ";
    cin >> reel;
    cout << dec << "nombre reel sans puissance: " << reel << '\n';
    cout << scientific << "nombre reel avec puissance: " << reel << '\n';

    cout << endl << endl << endl;
    
    cout << "Saisissez un charactere: ";
    cin >> charactere;
    cout << "Valeur du charactere: " << charactere << '\n';
    cout << "Valeur du charactere en decimal: " << int(charactere) * 2 / 3 << '\n';


    return 0;
}

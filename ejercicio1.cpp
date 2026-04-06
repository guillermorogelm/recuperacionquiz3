#include <iostream>
using namespace std;

int main()
{
    int temp[7] = {22, 18, 25, 30, 27, 15, 20};

    cout << "Temperaturas Originales" << endl;
    for (int i = 0; i < 7; i++)
        cout << "temp[" << i << "] = " << temp[i] << endl;

    int tempJueves = temp[3];
    cout << "Temperatura del jueves (posicion 3): " << tempJueves << endl;

    temp[2] = 28;
    temp[5] = 19;
    cout << "Modificando temp[2] = 28" << endl;
    cout << "Modificando temp[5] = 19" << endl;

    int suma = 0;
    for (int i = 0; i < 7; i++)
        suma += temp[i];
    cout << "Promedio de temperaturas: " << suma / 7.0 << endl;

    int minVal = temp[0], minIdx = 0;
    for (int i = 1; i < 7; i++)
    {
        if (temp[i] < minVal)
        {
            minVal = temp[i];
            minIdx = i;
        }
    }
    cout << "Temperatura minima: " << minVal << " en indice " << minIdx << endl;

    return 0;
}
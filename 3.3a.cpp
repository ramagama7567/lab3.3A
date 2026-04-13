#include <iostream>
#include "LongLongPub.h"
#include "LongLongPriv.h"
#include <Windows.h>

// Структура для демонстрації #pragma pack(1)
#pragma pack(push, 1)
class LongLongPacked {
    long hi;
    long lo;
};
#pragma pack(pop)

using namespace std;

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    cout << "Розмір класу LongLong (без #pragma pack): " << sizeof(LongLong) << " байт" << endl;
    cout << "Розмір упакованого класу (з #pragma pack(1)): " << sizeof(LongLongPacked) << " байт" << endl;
    cout << "------------------------------------------\n";


    cout << "=== ВІДКРИТЕ УСПАДКУВАННЯ (LongLongPub) ===" << endl;
    LongLongPub pub1(5, 999999999);
    LongLongPub pub2(6, 123456789);

    cout << "Об'єкт pub1: " << pub1 << endl;
    cout << "Об'єкт pub2: " << pub2 << endl;

    cout << "++pub1 (префіксний інкремент): ";
    ++pub1;
    cout << pub1 << endl;

    cout << "pub2 >= pub1 ? " << (pub2 >= pub1 ? "Так" : "Ні") << endl;


    cout << "\n=== ЗАКРИТЕ УСПАДКУВАННЯ (LongLongPriv) ===" << endl;
    LongLongPriv priv1;
    cout << "Введіть значення для priv1 (hi та lo):\n";
    cin >> priv1;

    LongLongPriv priv2 = priv1; 
    cout << "Об'єкт priv2 (копія priv1): " << string(priv2) << endl;

    cout << "--priv2 (префіксний декремент): ";
    --priv2;
    cout << priv2 << endl;

    cout << "priv1 < priv2 ? " << (priv1 < priv2 ? "Так" : "Ні") << endl;


    cout << "\n=== РОБОТА З МАСИВАМИ ===" << endl;
    LongLongPub arr[3] = {
        LongLongPub(1, 100),
        LongLongPub(2, 200),
        LongLongPub(3, 300)
    };

    for (int i = 0; i < 3; i++) {
        cout << "arr[" << i << "] = " << arr[i] << endl;
    }

    return 0;
}
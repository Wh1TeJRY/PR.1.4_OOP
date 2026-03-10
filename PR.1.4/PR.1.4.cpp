#include "pch.h"
#include <iostream>
#include "Vector3D.h"
#include <Windows.h>

using namespace std;

int main()
{

	SetConsoleCP(65001);
	SetConsoleOutputCP(65001);

    Vector3D v1, v2, result;
    int choice;

    do
    {
        cout << "\n--- Меню ---\n";
        cout << "1. Ввести вектори\n";
        cout << "2. Додавання векторів\n";
        cout << "3. Віднімання векторів\n";
        cout << "4. Скалярний добуток\n";
        cout << "5. Довжина векторів\n";
        cout << "6. Косинус кута між векторами\n";
        cout << "0. Вихід\n";
        cout << "Ваш вибір: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            cout << "Вектор 1:\n";
            v1.input();
            cout << "Вектор 2:\n";
            v2.input();
            break;

        case 2:
            result = v1.add(v2);
            cout << "Сума векторів:\n";
            result.print();
            break;

        case 3:
            result = v1.subtract(v2);
            cout << "Різниця векторів:\n";
            result.print();
            break;

        case 4:
            cout << "Скалярний добуток: "
                << v1.dotProduct(v2) << endl;
            break;

        case 5:
            cout << "Довжина вектора 1: "
                << v1.length() << endl;
            cout << "Довжина вектора 2: "
                << v2.length() << endl;
            break;

        case 6:
            cout << "Cos кута між векторами: "
                << v1.cosine(v2) << endl;
            break;
        }

    } while (choice != 0);

    return 0;
}
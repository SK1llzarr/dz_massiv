#include <iostream>
#include <Windows.h>
#include <cstdlib>
#include <ctime>

int main()
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);
    srand(time(NULL));

    std::cout << "\nЗАДАНИЕ 1\n";

    const int size1 = 10;
    int arr1[size1]{};

    for (int i = 0; i < size1; i++)
    {
        arr1[i] = rand() % 21 - 10;
    }

    int minimum1 = arr1[0];
    int maximum1 = arr1[0];

    std::cout << "Массив: ";

    for (int i = 0; i < size1; i++)
    {
        std::cout << arr1[i] << " ";

        if (arr1[i] < minimum1)
        {
            minimum1 = arr1[i];
        }

        if (arr1[i] > maximum1)
        {
            maximum1 = arr1[i];
        }
    }

    std::cout << "\nМинимальный элемент: " << minimum1;
    std::cout << "\nМаксимальный элемент: " << maximum1;


    std::cout << "\n\nЗАДАНИЕ 2\n";

    const int size2 = 10;
    int arr2[size2]{};

    int nachalo2 = 0;
    int konec2 = 0;
    int chislo2 = 0;
    int summa2 = 0;

    std::cout << "Введите начало диапазона: ";
    std::cin >> nachalo2;

    std::cout << "Введите конец диапазона: ";
    std::cin >> konec2;

    while (nachalo2 > konec2)
    {
        std::cout << "Неверный диапазон!\n";

        std::cout << "Введите начало диапазона: ";
        std::cin >> nachalo2;

        std::cout << "Введите конец диапазона: ";
        std::cin >> konec2;
    }

    std::cout << "Введите число для сравнения: ";
    std::cin >> chislo2;

    for (int i = 0; i < size2; i++)
    {
        arr2[i] = rand() % (konec2 - nachalo2 + 1) + nachalo2;
    }

    std::cout << "\nМассив: ";

    for (int i = 0; i < size2; i++)
    {
        std::cout << arr2[i] << " ";
    }

    for (int i = 0; i < size2; i++)
    {
        if (arr2[i] < chislo2)
        {
            summa2 += arr2[i];
        }
    }

    std::cout << "\nСумма элементов меньше "
        << chislo2 << ": " << summa2;


    std::cout << "\n\nЗАДАНИЕ 3\n";

    const int size3 = 12;
    double pribyl[size3]{};

    int nachalo3 = 0;
    int konec3 = 0;
    int minimum3 = 0;
    int maximum3 = 0;

    for (int i = 0; i < size3; i++)
    {
        std::cout << "Введите прибыль за "
            << i + 1 << " месяц: ";

        std::cin >> pribyl[i];
    }

    std::cout << "\nВведите начальный месяц: ";
    std::cin >> nachalo3;

    std::cout << "Введите конечный месяц: ";
    std::cin >> konec3;

    while (nachalo3 < 1 || konec3 > 12 ||
        nachalo3 > konec3 || konec3 < 1)
    {
        std::cout << "Неверный диапазон!\n";

        std::cout << "Введите начальный месяц: ";
        std::cin >> nachalo3;

        std::cout << "Введите конечный месяц: ";
        std::cin >> konec3;
    }

    minimum3 = nachalo3 - 1;
    maximum3 = nachalo3 - 1;

    for (int i = nachalo3 - 1; i < konec3; i++)
    {
        if (pribyl[i] < pribyl[minimum3])
        {
            minimum3 = i;
        }

        if (pribyl[i] > pribyl[maximum3])
        {
            maximum3 = i;
        }
    }

    std::cout << "\nМесяц с максимальной прибылью: "
        << maximum3 + 1;

    std::cout << "\nМаксимальная прибыль: "
        << pribyl[maximum3] << " руб.\n";

    std::cout << "\nМесяц с минимальной прибылью: "
        << minimum3 + 1;

    std::cout << "\nМинимальная прибыль: "
        << pribyl[minimum3] << " руб.\n";


    std::cout << "\nЗАДАНИЕ 4\n";

    const int size4 = 3;

    double prodazhi[size4]{};
    double zarplata[size4]{};

    int luchshiy = 0;

    for (int i = 0; i < size4; i++)
    {
        std::cout << "Введите продажи менеджера "
            << i + 1 << ": ";

        std::cin >> prodazhi[i];

        while (prodazhi[i] < 0)
        {
            std::cout << "Неверная сумма продаж!\n";
            std::cout << "Введите продажи менеджера "
                << i + 1 << ": ";

            std::cin >> prodazhi[i];
        }
    }

    for (int i = 0; i < size4; i++)
    {
        if (prodazhi[i] < 500)
        {
            zarplata[i] = 200 + prodazhi[i] * 0.03;
        }
        else if (prodazhi[i] <= 1000)
        {
            zarplata[i] = 200 + prodazhi[i] * 0.05;
        }
        else
        {
            zarplata[i] = 200 + prodazhi[i] * 0.08;
        }

        if (prodazhi[i] > prodazhi[luchshiy])
        {
            luchshiy = i;
        }
    }

    zarplata[luchshiy] += 200;

    std::cout << "\nЗарплаты менеджеров:\n";

    for (int i = 0; i < size4; i++)
    {
        std::cout << "Менеджер " << i + 1
            << " - " << zarplata[i] << " долларов\n";
    }

    std::cout << "\nЛучший менеджер: "
        << luchshiy + 1;

    std::cout << "\nЕго продажи: "
        << prodazhi[luchshiy] << " долларов";

    std::cout << "\nПремия: 200 долларов";

    std::cout << "\nИтоговая зарплата: "
        << zarplata[luchshiy] << " долларов\n";

    return 0;
}
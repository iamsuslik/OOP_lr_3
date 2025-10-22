#include <iostream>
#include "trapezia.h"
#include "romb.h"
#include "fiveugol.h"
#include "array.h"

int main() {
    Array figures;
    int n;

    while (true) {
        std::cout << "\n===== МЕНЮ =====\n";
        std::cout << "1. Добавить трапецию\n";
        std::cout << "2. Добавить ромб\n";
        std::cout << "3. Добавить пятиугольник\n";
        std::cout << "4. Показать все фигуры\n";
        std::cout << "5. Общая площадь всех фигур\n";
        std::cout << "6. Удалить фигуру по индексу\n";
        std::cout << "0. Выход\n";
        std::cout << "Выберите действие: ";
        std::cin >> n;

        switch (n) {
            case 0:
                std::cout << "Программа завершена.\n";
                return 0;

            case 1: {
                Trapezia* t = new Trapezia();
                std::cin >> *t;
                figures.Add(t);
                break;
            }

            case 2: {
                Romb* r = new Romb();
                std::cin >> *r;
                figures.Add(r);
                break;
            }

            case 3: {
                Fiveugol* u = new Fiveugol();
                std::cin >> *u;
                figures.Add(u);
                break;
            }

            case 4:
                figures.Print_all();
                break;

            case 5:
                std::cout << "Общая площадь всех фигур: " << figures.Sum_area() << "\n";
                break;

            case 6: {
                size_t index;
                std::cout << "Введите индекс фигуры, которую хотите удалить: ";
                std::cin >> index;
                figures.Remove(index);
                break;
            }

            default:
                std::cout << "Неверный выбор!\n";
                break;
        }
    }

    return 0;
}

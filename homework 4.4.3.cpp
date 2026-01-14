// homework 4.4.3.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
#include <string>

void print_dynamic_array(int* arr, int l_size, int f_size) {
    for (int i = 0; i < f_size; i++) {
        if (i < l_size) {
            std::cout << arr[i];
        }
        else {
            std::cout << "_";
        }

        if (i < f_size - 1) {
            std::cout << " ";
        }
    }
    std::cout << std::endl;
}

int* remove_dynamic_array_head(int* arr, int& l_size, int& f_size) {

    if (l_size == 0) {
        return arr;
    }

    l_size--;

    if (l_size <= f_size / 3 && f_size >= 3) {
        int new_f_size = f_size / 3;
        int* new_arr = new int[new_f_size];

        for (int i = 0; i < l_size; i++) {
            new_arr[i] = arr[i + 1];
        }

        delete[] arr;

        f_size = new_f_size;

        return new_arr;
    }
    else {
        
        for (int i = 0; i < l_size; i++) {
            arr[i] = arr[i + 1];
        }

        if (l_size < f_size) {
            arr[l_size] = 0;
        }

        return arr;
    }
}

int main() {
    setlocale(LC_ALL, "RUS");
    int f_size, l_size;

    std::cout << "Введите фактичеcкий размер массива: ";
    std::cin >> f_size;

    std::cout << "Введите логический размер массива: ";
    std::cin >> l_size;

    if (l_size > f_size) {
        std::cout << "Ошибка! Логический размер массива не может превышать фактический!" << std::endl;
        return 1;
    }

    int* arr = new int[f_size];
    for (int i = 0; i < l_size; i++) {
        std::cout << "Введите arr[" << i << "]: ";
        std::cin >> arr[i];
    }

    std::cout << "Динамический массив: ";
    print_dynamic_array(arr, l_size, f_size);

    std::string answer;
    while (true) {
        std::cout << "Удалить первый элемент? ";
        std::cin >> answer;

        if ( answer == "yes" || answer == "y") {

            if (l_size == 0) {
                std::cout << "Невозможно удалить первый элемент, так как массив пустой. До свидания!" << std::endl;
                break;
            }

            arr = remove_dynamic_array_head(arr, l_size, f_size);

            std::cout << "Динамический массив: ";
            print_dynamic_array(arr, l_size, f_size);
        }
        else if ( answer == "no" || answer == "n") {
            std::cout << "Спасибо! Ваш динамический массив: ";
            print_dynamic_array(arr, l_size, f_size);
            break;
        }
        else {
            std::cout << "Пожалуйста, ответьте 'yes' или 'no'." << std::endl;
        }
    }

    delete[] arr;

    return 0;
}
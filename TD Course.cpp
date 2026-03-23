#include <iostream>

//функция расчета числа Фибоначчи с помощью цикла
long long fibonacciCycle(int n) {
    if (n <= 0) return 0;
    //if (n == 1) return 1;

    long long previous = 0;
    long long current = 1;

    for (int i = 1; i <= n; i++) {
        long long next = previous + current;
        previous = current;
        current = next;
    }
    return current;
}



//функция расчета числа Фибоначчи с помощью рекурсии
long long fibonacciRecursion(int n) {
    if (n <= 0) return 0;
    if (n == 1) return 1;

    return fibonacciRecursion(n - 1) + fibonacciRecursion(n - 2);
}


int main() {

    setlocale(LC_ALL, "RU");
    int n;
    std::cout << "Введите номер числа Фибоначчи: ";
    std::cin >> n;

    int choice;
    std::cout << "Введите 0 для расчета через цикл,\n " << " остальные символы - расчет через рекурсию\n ";
    std::cin >> choice;

    long long result;
    if (choice == 0) result = fibonacciCycle(n);
    else result = fibonacciRecursion(n);

    std::cout << "Число Фибоначчи под номером(" << n << ") = " << result << std::endl;

    return 0;
}


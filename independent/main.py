import sys
import time
from independent.geometry import circle_area, rectangle_area, triangle_area
from independent.power import power_recursive, power_iterative
from independent.fib import fib_memo


def show_menu() -> None:
    print("\n--- МЕНЮ ---")
    print("1. Площадь круга")
    print("2. Площадь прямоугольника")
    print("3. Площадь треугольника")
    print("4. Рекурсивная степень")
    print("5. Сравнение рекурсии и итерации")
    print("6. Фибоначчи (мемоизация)")
    print("7. Сортировка строк (лямбда)")
    print("0. Выход")
    print("Выбор: ", end="")


def main() -> None:
    while True:
        show_menu()
        try:
            choice = int(input())
        except ValueError:
            print("Ошибка: введите число!")
            continue

        try:
            if choice == 1:
                r = float(input("Введите радиус: "))
                print(f"Площадь: {circle_area(r)}")
            elif choice == 2:
                w, h = map(float, input("Введите ширину и высоту: ").split())
                print(f"Площадь: {rectangle_area(w, h)}")
            elif choice == 3:
                a, b, c = map(float, input("Введите стороны треугольника: ").split())
                print(f"Площадь: {triangle_area(a, b, c)}")
            elif choice == 4:
                base, exp = map(int, input("Введите основание и степень: ").split())
                print(f"Результат: {power_recursive(base, exp)}")
            elif choice == 5:
                print("Сравнение (base=2, exp=25):")

                start = time.perf_counter_ns()
                res_rec = power_recursive(2, 25)
                end = time.perf_counter_ns()
                print(f"Рекурсия: {res_rec} (время: {end - start} нс)")

                start = time.perf_counter_ns()
                res_iter = power_iterative(2, 25)
                end = time.perf_counter_ns()
                print(f"Итерация: {res_iter} (время: {end - start} нс)")

                start = time.perf_counter_ns()
                res_builtin = 2 ** 25
                end = time.perf_counter_ns()
                print(f"Встроенная **: {res_builtin} (время: {end - start} нс)")
            elif choice == 6:
                n = int(input("Введите n для Фибоначчи: "))
                print(f"F({n}) = {fib_memo(n)}")
            elif choice == 7:
                words = ["яблоко", "кот", "собака", "дом", "автомобиль", "лес"]
                print("До сортировки:", " ".join(words))
                words.sort(key=lambda w: (len(w), w))
                print("После сортировки:", " ".join(words))
            elif choice == 0:
                break
        except ValueError as e:
            print(f"Ошибка: {e}", file=sys.stderr)


if __name__ == "__main__":
    main()
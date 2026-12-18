def power_recursive(base: int, exp: int) -> int:
    if exp == 0:
        return 1
    if exp < 0:
        raise ValueError("Ошибка: Отрицательная степень не поддерживается.")
    return base * power_recursive(base, exp - 1)


def power_iterative(base: int, exp: int) -> int:
    result = 1
    for _ in range(exp):
        result *= base
    return result
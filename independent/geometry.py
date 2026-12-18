def circle_area(r: float, pi: float = 3.14159) -> float:
    if r < 0:
        raise ValueError("Ошибка: Радиус не может быть отрицательным!")
    return pi * r * r


def rectangle_area(w: float, h: float) -> float:
    if w < 0 or h < 0:
        raise ValueError("Ошибка: Стороны не могут быть отрицательными!")
    return w * h


def triangle_area(a: float, b: float, c: float) -> float:
    if a <= 0 or b <= 0 or c <= 0:
        raise ValueError("Ошибка: Стороны должны быть больше нуля!")
    if a + b <= c or a + c <= b or b + c <= a:
        raise ValueError("Ошибка: Треугольник с такими сторонами не существует!")
    p = (a + b + c) / 2.0
    return (p * (p - a) * (p - b) * (p - c)) ** 0.5
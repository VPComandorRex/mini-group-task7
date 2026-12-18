import logging


def safe_input_int(prompt: str, logger: logging.Logger) -> int:
    while True:
        logger.info(f"Запрос ввода: {prompt}")
        try:
            value = int(input(prompt))
            logger.info(f"Введено: {value}")
            return value
        except ValueError:
            print("Ошибка: введите корректное целое число!")
            logger.error("Некорректный ввод (не число)")


def safe_divide(a: int, b: int, logger: logging.Logger) -> float:
    if b == 0:
        logger.error("Попытка деления на ноль!")
        raise ZeroDivisionError("Деление на ноль невозможно!")
    result = a / b
    logger.info(f"Деление {a} / {b} = {result}")
    return result
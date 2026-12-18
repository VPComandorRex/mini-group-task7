import sys
from team.logger import setup_logger
from team.safe_input import safe_input_int, safe_divide


def main() -> None:
    logger = setup_logger("log.txt")

    logger.info("=== НАЧАЛО РАБОТЫ ПРОГРАММЫ ===")
    print("=== Программа безопасного ввода и логирования ===")

    try:
        a = safe_input_int("Введите делимое (целое число): ", logger)
        b = safe_input_int("Введите делитель (целое число): ", logger)
        result = safe_divide(a, b, logger)
        print(f"Результат: {result}")
    except ZeroDivisionError as e:
        print(f"Исключение: {e}", file=sys.stderr)

    logger.info("=== КОНЕЦ РАБОТЫ ПРОГРАММЫ ===")
    print("Проверьте файл log.txt для просмотра истории.")


if __name__ == "__main__":
    main()
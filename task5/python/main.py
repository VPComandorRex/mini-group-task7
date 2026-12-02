from string_var1 import is_palindrome, is_anagram, count_words

if __name__ == "__main__":
    test_str = "А роза упала на лапу Азора"
    print(f"Строка: {test_str}")
    print(f"Палиндром: {is_palindrome(test_str)}")
    print(f"Анаграмма ('Кот', 'Ток'): {is_anagram('Кот', 'Ток')}")
    print(f"Количество слов: {count_words(test_str)}")
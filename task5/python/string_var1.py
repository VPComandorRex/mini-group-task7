def is_palindrome(text: str) -> bool:
    """Проверяет, является ли строка палиндромом."""
    clean_text = "".join(char.lower() for char in text if char.isalnum())
    return clean_text == clean_text[::-1]

def is_anagram(text1: str, text2: str) -> bool:
    """Проверяет, являются ли две строки анаграммами."""
    clean1 = "".join(char.lower() for char in text1 if char.isalnum())
    clean2 = "".join(char.lower() for char in text2 if char.isalnum())
    return sorted(clean1) == sorted(clean2)

def count_words(text: str) -> int:
    """Подсчитывает количество слов в строке."""
    return len(text.split())
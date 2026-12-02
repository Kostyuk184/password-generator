# Генератор паролей
import random

def generate_password():
    chars = "0123456789"
    password = ""
    for i in range(4):
        password += random.choice(chars)
    return password

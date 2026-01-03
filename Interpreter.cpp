#include <iostream>
#include <memory>

// Интерфейс для выражений
class Expression {
public:
    virtual int interpret() = 0; // Чисто виртуальная функция для интерпретации
    virtual ~Expression() = default; // Виртуальный деструктор
};

// Класс для представления чисел
class Number : public Expression {
private:
    int number;

public:
    Number(int number) : number(number) {}

    int interpret() override {
        return number;
    }
};

// Класс для представления операции сложения
class Add : public Expression {
private:
    std::shared_ptr<Expression> left;
    std::shared_ptr<Expression> right;

public:
    Add(std::shared_ptr<Expression> left, std::shared_ptr<Expression> right)
        : left(left), right(right) {}

    int interpret() override {
        return left->interpret() + right->interpret();
    }
};

// Пример использования
int main() {
    // Создаем выражение 5 + 3
    std::shared_ptr<Expression> expression = std::make_shared<Add>(
        std::make_shared<Number>(5),
        std::make_shared<Number>(3)
    );

    // Интерпретируем выражение
    int result = expression->interpret();

    // Выводим результат
    std::cout << "Результат: " << result << std::endl; // Вывод: Результат: 8

    return 0;
}
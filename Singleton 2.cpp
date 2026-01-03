#include <iostream>

class Singleton {
private:
    // Приватный конструктор
    Singleton() {
        std::cout << "Singleton instance created." << std::endl;
    }

    // Запрещаем копирование и присваивание
    Singleton(const Singleton&) = delete;
    Singleton& operator=(const Singleton&) = delete;

    // Статическая переменная для хранения единственного экземпляра
    static Singleton* instance;

public:
    // Метод для получения единственного экземпляра
    static Singleton* getInstance() {
        if (instance == nullptr) {
            instance = new Singleton(); // Ленивая инициализация
        }
        return instance;
    }

    // Пример метода
    void someMethod() {
        std::cout << "Method of Singleton called." << std::endl;
    }
};

// Инициализация статической переменной
Singleton* Singleton::instance = nullptr;

// Пример использования
int main() {
    Singleton* singleton1 = Singleton::getInstance();
    Singleton* singleton2 = Singleton::getInstance();

    singleton1->someMethod();


    return 0;
}
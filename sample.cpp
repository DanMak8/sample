#include <iostream>

// Абстрактный класс с шаблонным методом
class AbstractClass {
public:
    // Шаблонный метод — не virtual, определяет скелет
    void templateMethod() const {
        step1();
        step2(); // переопределяется
        step3();
        hook();  // опциональный перехватчик
    }
    virtual ~AbstractClass() = default;
protected:
    void step1() const { std::cout << "Шаг 1 общий\n"; }
    virtual void step2() const = 0;
    void step3() const { std::cout << "Шаг 3 общий\n"; }
    virtual void hook() const {} // пустой — можно переопределить
};

// Конкретный класс
class ConcreteClass : public AbstractClass {
protected:
    void step2() const override {
        std::cout << "Шаг 2 (специфичный для Concrete)\n";
    }
    void hook() const override {
        std::cout << "Хук сработал\n";
    }
};

int main() {
    ConcreteClass obj;
    obj.templateMethod();
    return 0;
}
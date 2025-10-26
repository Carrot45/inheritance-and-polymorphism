#include <iostream>
#include <string>
#include <windows.h>

class Figure
{
protected:
    int number{ 0 };  
    std::string name{ "Фигура" };

public:    
    Figure() : number{} {};
    Figure(int setNumber, std::string setName) : number{ setNumber }, name{ setName }
    {};
    void set_Point()
    {
        std::cout << number << std::endl;
    };
    void set_Name()
    {
        std::cout << name;
    };
};

class Triangle : public Figure
{
public:
    Triangle() : Figure{ 3, "Треугольник"}
    {};
};

class Quadrangle : public Figure
{
public:
    Quadrangle() : Figure{ 4, "Четырёхугольник"}
    {};
};

int main(int argc, char* argv[])
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    Figure figure{};
    Triangle triangle{};
    Quadrangle quadrangle{};
    std::cout << "Количество сторон : " << std::endl;
    figure.set_Name();
    std::cout << ": "; 
    figure.set_Point();
    triangle.set_Name();
    std::cout << ": ";
    triangle.set_Point();
    quadrangle.set_Name();
    std::cout << ": ";
    quadrangle.set_Point();
    return EXIT_SUCCESS;
}

#include <iostream>
#include <string>
#include <windows.h>

class Figure 
{
public:
	virtual void get_sides_angles() = 0;
	virtual ~Figure() {};
};

class Triangle : public Figure
{
protected:
	int length1{};
	int length2{};
	int length3{};
	int angle1{};
	int angle2{};
	int angle3{};

public:
	Triangle(int setLength1, int setLength2, int setLength3, int setAngle1, int setAngle2, int setAngle3) : length1{ setLength1 }, length2{ setLength2 }, length3{ setLength3 }, angle1{ setAngle1 }, angle2{ setAngle2 }, angle3{ setAngle3 }
	{};

	void get_sides_angles() override
	{
		std::cout << "Треугольник: " << std::endl;
		std::cout << "Стороны: a=" << length1 << " b=" << length2 << " c=" << length3 << std::endl;
		std::cout << "Углы: A=" << angle1 << " B=" << angle2 << " C=" << angle3 << std::endl;
		std::cout << std::endl;
	};
};

class Triangle_square : public Triangle
{
public:
	Triangle_square(int setLength1, int setLength2, int setLength3, int setAngle1, int setAngle2) : Triangle(setLength1, setLength2, setLength3, setAngle1, setAngle2, 90)
	{};

	void get_sides_angles() override
	{	
		std::cout << "Прямоугольный треугольник: " << std::endl;
		std::cout << "Стороны: a=" << length1 << " b=" << length2 << " c=" << length3 << std::endl;
		std::cout << "Углы: A=" << angle1 << " B=" << angle2 << " C=90" << std::endl;
		std::cout << std::endl;
	};
};

class Triangle_isosceles : public Triangle
{
public:
	Triangle_isosceles(int setLength1, int setLength2, int setAngle1, int setAngle2) : Triangle(setLength1, setLength2, setLength1, setAngle1, setAngle2, setAngle1)
	{};

	void get_sides_angles() override
	{
		std::cout << "Равнобедренный треугольник: " << std::endl;		
		std::cout << "Стороны: a=" << length1 << " b=" << length2 << " c=" << length1 << std::endl;
		std::cout << "Углы: A=" << angle1 << " B=" << angle2 << " C=" << angle1 << std::endl;
		std::cout << std::endl;		
	};
};

class Triangle_equilateral : public Triangle
{
public:
	Triangle_equilateral(int setLength1) : Triangle(setLength1, setLength1, setLength1, 60, 60, 60)
	{};

	void get_sides_angles() override
	{
		std::cout << "Равносторонний треугольник: " << std::endl;
		std::cout << "Стороны: a=" << length1 << " b=" << length1 << " c=" << length1 << std::endl;
		std::cout << "Углы: A=" << angle1 << " B=" << angle1 << " C=" << angle1 << std::endl;
		std::cout << std::endl;
	};
};

class Quadrangle : public Figure
{
protected:
	int length1{};
	int length2{};
	int length3{};
	int length4{};
	int angle1{};
	int angle2{};
	int angle3{};
	int angle4{};

public:
	Quadrangle(int setLength1, int setLength2, int setLength3, int setLength4, int setAngle1, int setAngle2, int setAngle3, int setAngle4) : length1{ setLength1 }, length2{ setLength2 }, length3{ setLength3 }, length4{ setLength4 }, angle1{ setAngle1 }, angle2{ setAngle2 }, angle3{ setAngle3 }, angle4{ setAngle4 }
	{};

	void get_sides_angles() override
	{
		std::cout << "Четырёхугольник: " << std::endl;
		std::cout << "Стороны: a=" << length1 << " b=" << length2 << " c=" << length3 << " d=" << length4 << std::endl;
		std::cout << "Углы: A=" << angle1 << " B=" << angle2 << " C=" << angle3 << " D=" << angle4 << std::endl;
		std::cout << std::endl;
	};
};

class Rectangles : public Quadrangle
{
public:
	Rectangles(int setLength1, int setLength2) : Quadrangle(setLength1, setLength2, setLength1, setLength2, 90, 90, 90, 90)
	{
	};

	void get_sides_angles() override
	{
		std::cout << "Прямоугольник: " << std::endl;
		std::cout << "Стороны: a=" << length1 << " b=" << length2 << " c=" << length1 << " d=" << length2 << std::endl;
		std::cout << "Углы: A=90 B=90 C=90 D=90" << std::endl;
		std::cout << std::endl;
	};
};

class Square : public Rectangles
{
public:
	Square(int setLength1) : Rectangles(setLength1, setLength1)
	{};

	void get_sides_angles() override
	{
		std::cout << "Квадрат: " << std::endl;
		std::cout << "Стороны: a=" << length1 << " b=" << length1 << " c=" << length1 << " d=" << length1 << std::endl;
		std::cout << "Углы: A=" << angle1 << " B=" << angle1 << " C=" << angle1 << " D=" << angle1 << std::endl;
		std::cout << std::endl;
	};
};

class Parallelogram : public Quadrangle
{
public:
	Parallelogram(int setLength1, int setLength2, int setAngle1, int setAngle2) : Quadrangle(setLength1, setLength2, setLength1, setLength2, setAngle1, setAngle2, setAngle1, setAngle2)
	{};

	void get_sides_angles() override
	{
		std::cout << "Параллелограмм: " << std::endl;
		std::cout << "Стороны: a=" << length1 << " b=" << length2 << " c=" << length1 << " d=" << length2 << std::endl;
		std::cout << "Углы: A=" << angle1 << " B=" << angle2 << " C=" << angle1 << " D=" << angle2 << std::endl;
		std::cout << std::endl;
	};
};

class Rhombus : public Parallelogram
{
public:
	Rhombus(int setLength1, int setAngle1, int setAngle2) : Parallelogram(setLength1, setLength1, setAngle1, setAngle2)
	{};

	void get_sides_angles() override
	{
		std::cout << "Ромб: " << std::endl;
		std::cout << "Стороны: a=" << length1 << " b=" << length1 << " c=" << length1 << " d=" << length1 << std::endl;
		std::cout << "Углы: A=" << angle1 << " B=" << angle2 << " C=" << angle1 << " D=" << angle2 << std::endl;
		std::cout << std::endl;
	};
};

void print_info(Figure* figure)
{
	figure->get_sides_angles();
}

int main(int argc, char* argv[])
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	Triangle triangle{ 6, 9, 3, 30, 40, 110 };
	Triangle_square triangle_square{ 64, 84, 100, 40, 45 };
	Triangle_isosceles triangle_isosceles{ 5, 4, 30, 50 };
	Triangle_equilateral triangle_equilateral{ 5 };
	Quadrangle quadrangle{ 2, 3, 4, 5, 30, 40, 120, 170 };
	Rectangles rectangle{ 5, 6 };
	Square square{ 20 };
	Parallelogram parallelogram{ 3, 5, 140, 30 };
	Rhombus rhombus{ 3, 40, 30 };
	print_info(&triangle);
	print_info(&triangle_square);
	print_info(&triangle_isosceles);
	print_info(&triangle_equilateral);
	print_info(&quadrangle);
	print_info(&rectangle);
	print_info(&square);
	print_info(&parallelogram);
	print_info(&rhombus);
	return EXIT_SUCCESS;
}
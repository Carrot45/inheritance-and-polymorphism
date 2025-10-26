#include <iostream>
#include <string>
#include <windows.h>

class Figure
{
protected:
	int number{ 0 };

public:
	Figure(int setNumber) : number{ setNumber }
	{
	};
	Figure() {};
	virtual ~Figure() {};

public:
	virtual void get_all_data()
	{
		std::cout << get_name() << std::endl;
		if (check())
		{
			std::cout << "Правильная" << std::endl;
		}
		else
		{
			std::cout << "Неправильная" << std::endl;
		};
		std::cout << "Количество сторон : " << number << std::endl;
		std::cout << std::endl;
	};

	virtual std::string get_name() const
	{
		return "Фигура: ";
	};

	virtual bool check()
	{
		if (number == 0)
		{
			return true;
		}
		else
		{
			return false;
		};
	};
};

class Triangle : public Figure      // Треугольник
{
protected:
	int length1{};
	int length2{};
	int length3{};
	int angle1{};
	int angle2{};
	int angle3{};

public:
	Triangle(int setLength1, int setLength2, int setLength3, int setAngle1, int setAngle2, int setAngle3)
		: Figure(3), length1{ setLength1 }, length2{ setLength2 }, length3{ setLength3 }, angle1{ setAngle1 }, angle2{ setAngle2 }, angle3{ setAngle3 }
	{
	};

	std::string get_name() const override
	{
		return "Треугольник: ";
	};

	void lengths_angles()
	{
		std::cout << "Стороны: a=" << length1 << " b=" << length2 << " c=" << length3 << std::endl;
		std::cout << "Углы: A=" << angle1 << " B=" << angle2 << " C=" << angle3 << std::endl;
	};

	bool check() override
	{
		int sum_angles = angle1 + angle2 + angle3;
		if (sum_angles == 180)
		{
			return true;
		}
		else
		{
			return false;
		};
	};

	virtual void check_local()
	{
		if (check())
		{
			std::cout << "Правильная" << std::endl;
		}
		else
		{
			std::cout << "Неправильная" << std::endl;
		};
	};

	void get_all_data() override
	{
		std::cout << get_name() << std::endl;
		check_local();
		std::cout << "Количество сторон : 3" << std::endl;
		lengths_angles();
		std::cout << std::endl;
	};

};

class Triangle_square : public Triangle
{
public:
	Triangle_square(int setLength1, int setLength2, int setLength3, int setAngle1, int setAngle2, int setAngle3) : Triangle(setLength1, setLength2, setLength3, setAngle1, setAngle2, setAngle3)
	{
	};

	std::string get_name() const override
	{
		return "Прямоугольный треугольник: ";
	};

	void check_local() override
	{
		if ((check()) && (angle3 == 90))
		{
			std::cout << "Правильная" << std::endl;
		}
		else
		{
			std::cout << "Неправильная" << std::endl;
		};
	};
};

class Triangle_isosceles : public Triangle
{
public:
	Triangle_isosceles(int setLength1, int setLength2, int setLength3, int setAngle1, int setAngle2, int setAngle3) :
		Triangle(setLength1, setLength2, setLength3, setAngle1, setAngle2, setAngle3)
	{
	};

	std::string get_name() const override
	{
		return "Равнобедренный треугольник: ";
	};

	void check_local() override
	{
		if ((check()) && (angle1 == angle3) && (length1 == length3))
		{
			std::cout << "Правильная" << std::endl;
		}
		else
		{
			std::cout << "Неправильная" << std::endl;
		};
	};
};

class Triangle_equilateral : public Triangle
{
public:
	Triangle_equilateral(int setLength1, int setLength2, int setLength3, int setAngle1, int setAngle2, int setAngle3) :
		Triangle(setLength1, setLength2, setLength3, setAngle1, setAngle2, setAngle3)
	{
	};

	std::string get_name() const override
	{
		return "Равносторонний треугольник: ";
	};

	void check_local() override
	{
		if ((check()) && (angle1 == 60) && (angle2 == 60) &&
			(angle3 == 60) && (length1 == length2) && (length1 == length3))
		{
			std::cout << "Правильная" << std::endl;
		}
		else
		{
			std::cout << "Неправильная" << std::endl;
		};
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
	Quadrangle(int setLength1, int setLength2, int setLength3, int setLength4, int setAngle1, int setAngle2, int setAngle3, int setAngle4)
		: Figure(4), length1{ setLength1 }, length2{ setLength2 }, length3{ setLength3 }, length4{ setLength4 }, angle1{ setAngle1 }, angle2{ setAngle2 }, angle3{ setAngle3 }, angle4{ setAngle4 }
	{
	};

	std::string get_name() const override
	{
		return "Четырёхугольник: ";
	};

	void lengths_angles()
	{
		std::cout << "Стороны: a=" << length1 << " b=" << length2 << " c=" << length3 << " d=" << length4 << std::endl;
		std::cout << "Углы: A=" << angle1 << " B=" << angle2 << " C=" << angle3 << " D=" << angle4 << std::endl;
	};

	bool check() override
	{
		int sum_angles = angle1 + angle2 + angle3 + angle4;
		if (sum_angles == 360)
		{
			return true;
		}
		else
		{
			return false;
		};
	};

	virtual void check_local()
	{
		if (check())
		{
			std::cout << "Правильная" << std::endl;
		}
		else
		{
			std::cout << "Неправильная" << std::endl;
		};
	};

	void get_all_data() override
	{
		std::cout << get_name() << std::endl;
		check_local();
		std::cout << "Количество сторон : 4" << std::endl;
		lengths_angles();
		std::cout << std::endl;
	};
};

class Rectangles : public Quadrangle
{
public:
	Rectangles(int setLength1, int setLength2, int setLength3, int setLength4, int setAngle1, int setAngle2, int setAngle3, int setAngle4) : Quadrangle(setLength1, setLength2, setLength3, setLength4, setAngle1, setAngle2, setAngle3, setAngle4)
	{
	};

	std::string get_name() const override
	{
		return "Прямоугольник: ";
	};

	virtual void check_local()
	{
		if ((check()) && (angle1 == 90) && (angle2 == 90) && (angle3 == 90) && (angle4 == 90) &&
			(length1 == length3) && (length2 == length4))
		{
			std::cout << "Правильная" << std::endl;
		}
		else
		{
			std::cout << "Неправильная" << std::endl;
		};
	};
};

class Square : public Rectangles
{
public:
	Square(int setLength1, int setLength2, int setLength3, int setLength4, int setAngle1, int setAngle2, int setAngle3, int setAngle4) : Rectangles(setLength1, setLength2, setLength3, setLength4, setAngle1, setAngle2, setAngle3, setAngle4)
	{
	};

	std::string get_name() const override
	{
		return "Квадрат: ";
	};

	virtual void check_local()
	{
		if ((check()) && (angle1 == 90) && (angle2 == 90) && (angle3 == 90) && (angle4 == 90) &&
			(length1 == length2) && (length1 == length3) && (length1 == length4))
		{
			std::cout << "Правильная" << std::endl;
		}
		else
		{
			std::cout << "Неправильная" << std::endl;
		};
	};
};

class Parallelogram : public Quadrangle
{
public:
	Parallelogram(int setLength1, int setLength2, int setLength3, int setLength4, int setAngle1, int setAngle2, int setAngle3, int setAngle4) : Quadrangle(setLength1, setLength2, setLength3, setLength4, setAngle1, setAngle2, setAngle3, setAngle4)
	{
	};

	std::string get_name() const override
	{
		return "Параллелограмм: ";
	};

	virtual void check_local()
	{
		if ((check()) && (angle1 == angle3) && (angle2 == angle4) &&
			(length1 == length3) && (length2 == length4))
		{
			std::cout << "Правильная" << std::endl;
		}
		else
		{
			std::cout << "Неправильная" << std::endl;
		};
	};
};

class Rhombus : public Parallelogram
{
public:
	Rhombus(int setLength1, int setLength2, int setLength3, int setLength4, int setAngle1, int setAngle2, int setAngle3, int setAngle4) : Parallelogram(setLength1, setLength2, setLength3, setLength4, setAngle1, setAngle2, setAngle3, setAngle4)
	{
	};

	std::string get_name() const override
	{
		return "Ромб: ";
	};

	virtual void check_local()
	{
		if ((check()) && (angle1 == angle3) && (angle2 == angle4) &&
			(length1 == length2) && (length1 == length3) && (length1 == length4))
		{
			std::cout << "Правильная" << std::endl;
		}
		else
		{
			std::cout << "Неправильная" << std::endl;
		};
	};
};

void print_info(Figure* figure)
{
	figure->get_all_data();
}

int main(int argc, char* argv[])
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	Figure figure{ 0 };
	Triangle triangle{ 6, 9, 3, 30, 40, 50 };
	Triangle_square triangle_square{ 64, 84, 100, 40, 45, 90 };
	Triangle_isosceles triangle_isosceles{ 5, 4, 5, 30, 120, 30 };
	Triangle_equilateral triangle_equilateral{ 5, 5, 5, 60, 60, 60 };
	Quadrangle quadrangle{ 2, 3, 4, 5, 30, 40, 120, 170 };
	Rectangles rectangle{ 5, 6, 5, 6, 90, 90, 90, 90 };
	Square square{ 20, 20, 20, 30, 90, 90, 90, 90 };
	Parallelogram parallelogram{ 3, 5, 3, 5, 120, 60, 120, 60 };
	Rhombus rhombus{ 3, 3, 3, 3, 130, 50, 130, 50 };
	print_info(&figure);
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
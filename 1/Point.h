#pragma once // файл дизайна
class Point
{  // реализацы€ класса
	int x; 
	int y;
public://протатипы методов, интерфейс класса 
	Point();
	Point(int a, int b);
	void Init(int a, int b);
	void Init(); //¬вод с клавиотуры 
	void Print();

};

